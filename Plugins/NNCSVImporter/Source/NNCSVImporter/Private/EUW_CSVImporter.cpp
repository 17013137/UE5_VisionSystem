#include "EUW_CSVImporter.h"
#include "EditorUtilityWidgetComponents.h"
#include "IDesktopPlatform.h"
#include "DesktopPlatformModule.h"
#include "Framework/Application/SlateApplication.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "EngineUtils.h"
#include "EditorReimportHandler.h"
#include "../Mapper/DataTableMapper.h"
#include "Factories/CSVImportFactory.h"
#include "AssetImportTask.h"
#include "AssetToolsModule.h"
#include "EditorFramework/AssetImportData.h"
#include "UObject/SavePackage.h"

void UEUW_CSVImporter::NativeConstruct()
{
	Super::NativeConstruct();

	if (!btn_Import->OnClicked.IsAlreadyBound(this, &UEUW_CSVImporter::OnClicked_Import))
		btn_Import->OnClicked.AddDynamic(this, &UEUW_CSVImporter::OnClicked_Import);

	if (!btn_Reimport->OnClicked.IsAlreadyBound(this, &UEUW_CSVImporter::OnClicked_Reimport))
		btn_Reimport->OnClicked.AddDynamic(this, &UEUW_CSVImporter::OnClicked_Reimport);
}

void UEUW_CSVImporter::OnClicked_Import()
{
	void* parentWindowHandle{ FSlateApplication::Get().GetActiveTopLevelWindow()->GetNativeWindow()->GetOSWindowHandle() };
	FString selectedDirectory{};
	IDesktopPlatform* fileDialog{ FDesktopPlatformModule::Get() };
	if (!fileDialog) return;
	if (!fileDialog->OpenDirectoryDialog(parentWindowHandle, TEXT("CSV를 임포트할 경로"), FPaths::ProjectContentDir(), selectedDirectory)) return;

	if (!FPaths::DirectoryExists(selectedDirectory))
	{
		FMessageDialog::Open(EAppMsgType::Ok, FText::FromString(FString::Printf(TEXT("유효하지 않은 경로 : \n%s"), *selectedDirectory)), FText::FromString(TEXT("에러!")));
		return;
	}

	EAppReturnType::Type response{ FMessageDialog::Open(EAppMsgType::YesNo,	FText::FromString(TEXT("재귀적으로 에셋을 가져오시겠습니까?")), nullptr) };

	FString searchWildcard{ selectedDirectory / TEXT("*.csv") };

	TArray<FString> outCSVFiles{};
	if (response == EAppReturnType::Yes)
	{
		IFileManager::Get().FindFilesRecursive(outCSVFiles, *selectedDirectory, TEXT("*.csv"), true, false);
	}
	else
	{
		IFileManager::Get().FindFiles(outCSVFiles, *searchWildcard, true, false);
	}

	for (const auto& fileName : outCSVFiles)
	{
		FString assetName{ fileName.Left(fileName.Find(TEXT("_client"), ESearchCase::IgnoreCase, ESearchDir::FromEnd)) };
		assetName = assetName.RightChop(assetName.Find(TEXT("/"), ESearchCase::IgnoreCase, ESearchDir::FromEnd) + 1);
		const FString relativePath{ FPackageName::FilenameToLongPackageName(fileName) };
		const FString relativeDir{ relativePath.Left(relativePath.Find(TEXT("/"), ESearchCase::IgnoreCase, ESearchDir::FromEnd)) };

		NNLOG(Warning, TEXT("AssetName : %s"), *assetName);
		NNLOG(Warning, TEXT("Relative Path : %s"), *relativePath);
		NNLOG(Warning, TEXT("Relative Dir : %s"), *relativeDir);

		const FString packageName{ relativeDir / assetName };
		NNLOG(Warning, TEXT("Package Name : %s"), *packageName);
		FString csvString{};
		if (!FFileHelper::LoadFileToString(csvString, *fileName))
		{
			NNLOG(Error, TEXT("CSV 읽기 실패 : %s"), *fileName);
			continue;
		}

		UPackage* package{ CreatePackage(*packageName) };
		package->FullyLoad();

		UDataTable* existing = FindObject<UDataTable>(package, *assetName);
		UDataTable* target = nullptr;

		UCSVImportFactory* factory = NewObject<UCSVImportFactory>();
		auto& settings = factory->AutomatedImportSettings;
		settings.ImportType = ECSVImportType::ECSV_DataTable;
		settings.ImportRowStruct = DataTableMapper[*assetName];
		settings.DataToImport = csvString;         // CSV 내용을 직접 넘김
		settings.bDataIsJson = false;           // CSV이므로 false

		// 새로 만들지, 기존 교체할지
		if (existing)
		{
			// 에디터가 Reimport할 때처럼 비우고 다시 채움
			UDataTable::FOnDataTableChanged oldDelegate = MoveTemp(existing->OnDataTableChanged());
			existing->OnDataTableChanged().Clear();
			existing->EmptyTable();

			existing->RowStruct = DataTableMapper[*assetName];

			TArray<FString> problems{ existing->CreateTableFromCSVString(settings.DataToImport) };

			for (const auto& problem : problems)
			{
				NNLOG(Error, TEXT("CSV Problem : %s"), *problem);
			}

			existing->OnDataTableChanged() = MoveTemp(oldDelegate);
			existing->OnDataTableChanged().Broadcast();

			target = existing;
		}
		else
		{
			target = NewObject<UDataTable>(package, UDataTable::StaticClass(), *assetName, RF_Public | RF_Standalone | RF_Transactional);
			target->RowStruct = DataTableMapper[*assetName];

			TArray<FString> problems{ target->CreateTableFromCSVString(settings.DataToImport) };
			for (const auto& problem : problems)
			{
				NNLOG(Error, TEXT("CSV Problem : %s"), *problem);
			}
		}

		if (!target)
		{
			NNLOG(Error, TEXT("데이터 테이블 생성 실패"));
			continue;
		}

		// 소스 파일 경로 기록(재임포트용), 패키지 저장
		target->AssetImportData->Update(fileName);
		target->MarkPackageDirty();

		// AssetRegistry 모듈 로드
		FAssetRegistryModule& assetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
		IAssetRegistry& assetRegistry = assetRegistryModule.Get();
		assetRegistry.AssetCreated(target);

		const FString packageFileName =	FPackageName::LongPackageNameToFilename(packageName, FPackageName::GetAssetPackageExtension());

		FSavePackageArgs saveArgs;
		saveArgs.TopLevelFlags = RF_Public | RF_Standalone;
		saveArgs.Error = GWarn;

		if (!UPackage::SavePackage(package, target, *packageFileName, saveArgs))
		{
			NNLOG(Error, TEXT("패키지 저장 실패 : %s"), *packageFileName);
		}
		else
		{
			NNLOG(Warning, TEXT("패키지 저장 성공 : %s"), *packageFileName);
		}
	}
}

void UEUW_CSVImporter::OnClicked_Reimport()
{
	void* parentWindowHandle{ FSlateApplication::Get().GetActiveTopLevelWindow()->GetNativeWindow()->GetOSWindowHandle() };
	FString selectedDirectory{};
	IDesktopPlatform* fileDialog{ FDesktopPlatformModule::Get() };
	if (!fileDialog) return;
	if (!fileDialog->OpenDirectoryDialog(parentWindowHandle, TEXT("CSV를 리임포트할 경로"), FPaths::ProjectContentDir(), selectedDirectory)) return;

	EAppReturnType::Type response{ FMessageDialog::Open(EAppMsgType::YesNo,	FText::FromString(TEXT("재귀적으로 에셋을 가져오시겠습니까?")), nullptr) };

	selectedDirectory = FPackageName::FilenameToLongPackageName(selectedDirectory);

	FAssetRegistryModule& assetRegistryModule = FModuleManager::LoadModuleChecked<FAssetRegistryModule>(TEXT("AssetRegistry"));
	IAssetRegistry& assetRegistry = assetRegistryModule.Get();
	FReimportManager* reimportManager{ FReimportManager::Instance() };

	TArray<FAssetData> assetList{};
	assetRegistry.ScanPathsSynchronous({ selectedDirectory }, true);
	assetRegistry.GetAssetsByPath(*selectedDirectory, assetList, response == EAppReturnType::Yes);

	for (const auto& assetData : assetList)
	{
		if (assetData.AssetClass != UDataTable::StaticClass()->GetFName()) continue;

		if (UDataTable* dataTable = Cast<UDataTable>(assetData.GetAsset()))
		{
			reimportManager->Reimport(dataTable, false);
			NNLOG(Warning, TEXT("리임포트 : %s"), *dataTable->GetName());
		}
	}
}
