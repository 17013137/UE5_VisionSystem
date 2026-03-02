#include "NNPluginUtils.h"
#include "Editor.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Subsystems/EditorAssetSubsystem.h"
#include "FileHelpers.h"
#include "Kismet/KismetStringLibrary.h"

DEFINE_LOG_CATEGORY(NNPlugin);

static const TMap<FName, FString> ASSET_DIR_LIST
{
	TPair<FName,FString>(TEXT("SkeletalMesh"),TEXT("Meshes")),
	TPair<FName,FString>(TEXT("StaticMesh"),TEXT("Meshes")),
	TPair<FName,FString>(TEXT("Material"),TEXT("Materials")),
	TPair<FName,FString>(TEXT("MaterialInstanceConstant"),TEXT("Materials")),
	TPair<FName,FString>(TEXT("Texture2D"),TEXT("Textures")),
	TPair<FName,FString>(TEXT("Blueprint"),TEXT("Blueprints")),
};

FString NNPluginUtils::NormalizeDstPath(TSet<FString>& _NameSet, const FString& _DstPath)
{
	FString normalizedName{ NormalizeName(_DstPath) };
	FString targetName{ normalizedName };

	int32 suffix{};

	while (_NameSet.Contains(targetName))
		targetName = FString::Printf(TEXT("%s_%d"), *normalizedName, suffix++);

	_NameSet.Add(targetName);
	return targetName;
}

void NNPluginUtils::ClassifyMoveFolder(const FString& _GameRelativeDir, UObject* _TargetObject, bool bDelete)
{
	FAssetRegistryModule& assetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
	IAssetRegistry& registry = assetRegistryModule.Get();

	FAssetData moveTarget{ assetRegistryModule.Get().GetAssetByObjectPath(_TargetObject->GetPathName()) };

	TSet<FString> nameSet{};
	TSet<FAssetData> moveTargets{};

	ReculsiveMoveAsset(_GameRelativeDir, moveTarget, moveTargets, nameSet);

	assetRegistryModule.Get().ScanPathsSynchronous({ _GameRelativeDir }, true);
	//assetRegistryModule.Get().FixupReferencers();
	//위 함수를 활용해야 될 수도있음	
	FEditorFileUtils::SaveDirtyPackages(false, true, true);

	if (!bDelete) return;

	DeleteEmptyDirectory(GameDirToAbsoluteDir(_GameRelativeDir));
}

void NNPluginUtils::ReculsiveMoveAsset(const FString& _GameRelativeDir, FAssetData _CurrentMoveTarget, TSet<FAssetData>& _MoveTargets, TSet<FString>& _NameSet)
{
	//에셋이 유효하지 않다면 리턴
	if (!_CurrentMoveTarget.IsValid()) return;

	//이동한 에셋이면 리턴
	if (_MoveTargets.Contains(_CurrentMoveTarget)) return;

	// 레퍼런싱 조회
	FAssetRegistryModule& assetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");

	TArray<FName> dependencies{};

	UE::AssetRegistry::FDependencyQuery query{};
	query.Required = UE::AssetRegistry::EDependencyProperty::AllMask;

	assetRegistryModule.Get().GetDependencies(_CurrentMoveTarget.PackageName, dependencies, UE::AssetRegistry::EDependencyCategory::All, query);

	for (FName dep : dependencies)
	{
		FString objPath = dep.ToString() + TEXT(".") + FPackageName::GetShortName(dep);
		FAssetData depData = assetRegistryModule.Get().GetAssetByObjectPath(objPath);
		if (depData.IsValid())
		{
			// KNOWN ISSUE
			// 종속성이 많은 에셋에 대해 StackOverFlow가 날 수 있음
			// 재귀함수 방식이 아닌 While문과 TArray를 사용하도록 변경해야됨
			// 종속성이 순환하면 터짐
			ReculsiveMoveAsset(_GameRelativeDir, depData, _MoveTargets, _NameSet);
		}
	}
	_MoveTargets.Add(_CurrentMoveTarget);

	FString dstPath{ _GameRelativeDir };
	if (ASSET_DIR_LIST.Contains(_CurrentMoveTarget.AssetClassPath.GetAssetName()))
		dstPath /= ASSET_DIR_LIST[_CurrentMoveTarget.AssetClassPath.GetAssetName()];
	else
		dstPath /= TEXT("etc");

	MoveAsset(
		_NameSet,
		dstPath,
		_CurrentMoveTarget);
}

FString NNPluginUtils::GameDirToAbsoluteDir(const FString& _GameDir)
{
	// 1) 게임-상대(_Dir) → 실제 로컬 파일시스템 경로 변환 시도
	FString absoluteParentDir{};
	if (!FPackageName::TryConvertGameRelativePackagePathToLocalPath(_GameDir, absoluteParentDir))
	{
		// 2) long package name → 파일시스템 경로 (빈 Extension으로 디렉토리로 취급)
		if (!FPackageName::TryConvertLongPackageNameToFilename(_GameDir, absoluteParentDir, TEXT("")))
		{
			// 3) 폴백: /Game 접두사 제거 후 ProjectContentDir 결합
			FString relative = _GameDir;
			if (relative.StartsWith("/Game"))
			{
				relative = relative.Mid(5);
			}
			absoluteParentDir = FPaths::Combine(FPaths::ProjectContentDir(), relative);
		}
	}

	// 4) 상대경로 → 절대경로로 정규화
	return FPaths::ConvertRelativePathToFull(absoluteParentDir);
}

void NNPluginUtils::DeleteEmptyDirectory(const FString& _AbsoluteDir)
{
	// 플랫폼 파일 매니저에서 파일 시스템 인터페이스를 얻어옵니다.
	IPlatformFile& fileManager = FPlatformFileManager::Get().GetPlatformFile();

	// 디렉토리가 존재하지 않으면 바로 종료합니다.
	if (!fileManager.DirectoryExists(*_AbsoluteDir))
	{
		return;
	}

	// 1) 하위 디렉토리 목록 수집
	TArray<FString> subDirs;
	{
		struct FDirVisitor : public IPlatformFile::FDirectoryVisitor
		{
			TArray<FString>& Dirs;
			FDirVisitor(TArray<FString>& InDirs) : Dirs(InDirs) {}
			bool Visit(const TCHAR* Path, bool bIsDirectory) override
			{
				if (bIsDirectory)
				{
					Dirs.Add(Path);
				}
				return true;  // 계속 순회
			}
		};
		FDirVisitor visitor(subDirs);
		fileManager.IterateDirectory(*_AbsoluteDir, visitor);
	}

	// 2) 재귀적으로 하위 디렉토리 처리
	for (const FString& dir : subDirs)
	{
		DeleteEmptyDirectory(dir);
	}

	// 3) 현재 디렉토리에 남은 항목이 있는지 확인
	bool bHasChildren = false;
	{
		struct FCheckVisitor : public IPlatformFile::FDirectoryVisitor
		{
			bool& bFlag;
			FCheckVisitor(bool& InFlag) : bFlag(InFlag) {}
			bool Visit(const TCHAR* /*Path*/, bool /*bIsDirectory*/) override
			{
				bFlag = true;
				return false;  // 첫 항목 발견 시 즉시 중지
			}
		};
		FCheckVisitor checkVisitor(bHasChildren);
		fileManager.IterateDirectory(*_AbsoluteDir, checkVisitor);
	}

	// 4) 비어있다면 삭제
	if (!bHasChildren)
	{
		fileManager.DeleteDirectory(*_AbsoluteDir);
	}
}

FString NNPluginUtils::NormalizeName(const FString& _ObjectName)
{
	if ((*_ObjectName.rbegin()) == TEXT('/')) return _ObjectName;

	int32 idx = UKismetStringLibrary::FindSubstring(_ObjectName, TEXT("_"), true, true);
	if (idx > 0 && '0' <= _ObjectName[idx + 1] && _ObjectName[idx + 1] <= '9')
	{
		return _ObjectName.Left(idx);
	}
	else
	{
		return _ObjectName;
	}
}

void NNPluginUtils::MoveAsset(TSet<FString>& _NameSet, const FString& _DstDir, const FAssetData& _SrcAsset)
{
	FString nomalizedDir = ((*_DstDir.rbegin()) != TEXT('/')) ? _DstDir + TEXT('/') : _DstDir;

	FString srcPath{ _SrcAsset.PackageName.ToString() };
	FString dstPath{ NormalizeDstPath(_NameSet, nomalizedDir + _SrcAsset.AssetName.ToString()) };

	MoveAsset(dstPath, srcPath);
}

void NNPluginUtils::MoveAsset(const FString& _DstPath, const FString& _SrcDir)
{
	UEditorAssetSubsystem* assetSubsystem = GEditor->GetEditorSubsystem<UEditorAssetSubsystem>();
	if (!_SrcDir.Contains(TEXT("Game"))) return;
	assetSubsystem->RenameAsset(_SrcDir, _DstPath);
}
