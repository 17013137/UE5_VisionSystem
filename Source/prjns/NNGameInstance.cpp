#include "NNGameInstance.h"

#include "NNGameDefine.h"
#include "NNFundamental/Gameplay/Mananger/NNNetworkManager.h"
#include "NNFundamental/Gameplay/Mananger/NNSceneManager.h"
#include "NNFundamental/Gameplay/Mananger/NNTableManager.h"
#include "NNFundamental/Gameplay/Mananger/NNWidgetManager.h"
#include "NNFundamental/Gameplay/Scene/NNSceneBase.h"
#include "Kismet/GameplayStatics.h"
#if WITH_EDITOR
#include "Editor.h"
#endif

void UNNGameInstance::Init()
{
	Super::Init();

	gTableMng.LoadDataTable(TEXT("/Game/Table"), StaticEnum<ETableType>(), false);
	gSceneMng.AddScene(ESceneType::None, USampleScene::StaticClass());
}

void UNNGameInstance::OnInitSingletons()
{
	Singletons.Emplace(UNNTableManager::MakeInstance());
	Singletons.Emplace(UNNSceneManager::MakeInstance());
	Singletons.Emplace(UNNWidgetManager::MakeInstance());
	Singletons.Emplace(UNNNetworkManager::MakeInstance());
}

void UNNGameInstance::OnFinalizeSingletons()
{
	UNNNetworkManager::RemoveInstance();
	UNNWidgetManager::RemoveInstance();
	UNNSceneManager::RemoveInstance();
	UNNTableManager::RemoveInstance();
}

void UNNGameInstance::OnWorldBeginPlay()
{
	Super::OnWorldBeginPlay();
	
#if WITH_EDITOR
	if (IsValid(GEditor)
		&& GEditor->IsPlayingSessionInEditor()
		&& GEditor->GetPlayInEditorSessionInfo()->OriginalRequestParams.HasPlayWorldPlacement())
	{
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Red, TEXT("테스트 모드"));
		gSceneMng.ChangeScene(ESceneType::None);
	}
	else
#endif
	{
		// 게임 시작
	}
}