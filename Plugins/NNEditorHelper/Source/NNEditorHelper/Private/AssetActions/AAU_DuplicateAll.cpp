#include "AssetActions/AAU_DuplicateAll.h"
#include "EditorUtilityLibrary.h"
#include "AssetToolsModule.h"
#include "PackageTools.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "AssetRegistry/IAssetRegistry.h"
#include "FileHelpers.h"

static TArray<FString> PACKAGE_NAMES{};
static FString CONTENT_PATH{};
static FAdvancedCopyCompletedEvent CALL_BACK{};

UAAU_DuplicateAll::UAAU_DuplicateAll()
{
	SupportedClasses.Add(UStaticMesh::StaticClass());
	SupportedClasses.Add(USkeletalMesh::StaticClass());
}

void UAAU_DuplicateAll::ExecuteDuplicateAll(const FDirectoryPath& _TargetDirectory)
{
	CONTENT_PATH = UPackageTools::FilenameToPackageName(_TargetDirectory.Path);
	IAssetTools& assetTools = FModuleManager::LoadModuleChecked<FAssetToolsModule>("AssetTools").Get();

	TArray<UObject*> targetAssets{};
	GetTargetAssets(UEditorUtilityLibrary::GetSelectedAssets(), targetAssets);

	PACKAGE_NAMES.Empty(targetAssets.Num());

	TArray<FName> pkgs{};

	for (UObject* obj : targetAssets)
	{
		PACKAGE_NAMES.Add(obj->GetName());
		if (UPackage* pkg = obj->GetOutermost())
		{
			pkgs.Add(pkg->GetFName());
			NNLOG(Warning, TEXT("%s"), *pkg->GetFName().ToString());
		}
	}

	if (!CALL_BACK.IsBound()) CALL_BACK.BindDynamic(this, &UAAU_DuplicateAll::OnCopyComplete);
	assetTools.BeginAdvancedCopyPackages(pkgs, CONTENT_PATH, CALL_BACK);
}

void UAAU_DuplicateAll::GetTargetAssets(const TArray<UObject*>& _SrcAssets, TArray<UObject*>& _TargetAssets)
{
	for (auto src : _SrcAssets)
	{
		for (auto supportedClass : SupportedClasses)
		{
			if (src->IsA(supportedClass.Get()))
			{
				_TargetAssets.Emplace(src);
			}
		}
	}
}

void UAAU_DuplicateAll::OnCopyComplete(bool _bSuccess, const TArray<FAssetRenameData>& _AllCopiedAssets)
{
	//에셋을 저장해놨다가 전체 이동 후 분류
	FAssetRegistryModule& assetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");

	TSet<FString> nameSet{};

	TMap<UObject*, FString> targetAssets{};

	for (auto& assetData : _AllCopiedAssets)
	{
		if (!assetData.Asset.IsValid()) continue;
		UObject* asset = assetData.Asset.Get();
		FString assetName = asset->GetName();
		if (!PACKAGE_NAMES.Contains(assetName)) continue;

		NNLOG(Warning, TEXT("%s"), *asset->GetPathName());

		const FString targetPath{ NNPluginUtils::NormalizeDstPath(nameSet,CONTENT_PATH / assetName) };
		targetAssets.Add(TPair<UObject*, FString>(asset, targetPath));
	}

	FEditorFileUtils::SaveDirtyPackages(false, false, true);
	assetRegistryModule.Get().ScanPathsSynchronous({ CONTENT_PATH }, true);

	for (auto& target : targetAssets)
		NNPluginUtils::ClassifyMoveFolder(target.Value, target.Key, true);
}
