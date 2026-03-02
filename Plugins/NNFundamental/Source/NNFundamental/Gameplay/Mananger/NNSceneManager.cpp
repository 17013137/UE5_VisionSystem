#include "NNSceneManager.h"
#include "Engine/LevelStreamingDynamic.h"
#include "Kismet/GameplayStatics.h"
#include "NNFundamental/Gameplay/NNRootInstance.h"
#include "NNFundamental/Gameplay/Scene/NNSceneBase.h"

void UNNSceneManager::Initialize()
{
	SceneState = NewObject<UNNStateMachine>();
	if(IsValid(SceneState))
	{
		SceneState->AddToRoot();
		SceneState->Create();
	}
}

void UNNSceneManager::Finalize()
{
	if(IsValid(SceneState))
	{
		SceneState->Destroy();
		SceneState->RemoveFromRoot();
		SceneState = nullptr;
	}
}

void UNNSceneManager::Tick(float _DeltaTime)
{
	if(IsValid(SceneState))
	{
		if(ChangeSceneStep == EChangeSceneStep::Complete)
		{
			SceneState->Tick(_DeltaTime);
		}
		else if(UNNSceneBase* CurrentScene = GetCurrentScenePtr())
		{
			if(ChangeSceneStep == EChangeSceneStep::LoadingProcess)
			{
				CurrentScene->TickLoading(_DeltaTime);

				if (CurrentScene->IsCompleteLoading())
				{
					ChangeSceneStep = EChangeSceneStep::Complete;
					OnCompleteChangeScene.Broadcast(GetCurrentStateID());
				}
			}
		}
	}
}

bool UNNSceneManager::OpenLevel(const FName& _LevelPath)
{
	const UWorld* World = GInstance->GetWorld();
	if(!World)
		return false;

	ChangeSceneStep = EChangeSceneStep::LoadLevel;

	UGameplayStatics::OpenLevel(World, _LevelPath, true);
	
	return true;
}

bool UNNSceneManager::LoadLevelInstance(const FString& _LevelPath, const FVector& Location, const FRotator& Rotation)
{
	UWorld* World = GInstance->GetWorld();
	if(!World)
		return false;

	ChangeSceneStep = EChangeSceneStep::LoadLevel;

	bool bSuccess = false;
	ULevelStreamingDynamic* StreamingLevel = ULevelStreamingDynamic::LoadLevelInstance(World, _LevelPath, Location, Rotation, bSuccess);
	if (bSuccess && StreamingLevel)
	{
		StreamingLevel->OnLevelShown.AddDynamic(this, &UNNSceneManager::AdditionalLevel_LoadComplete);
		return true;
	}

	return false;
}

bool UNNSceneManager::LoadStreamLevel(const FString& _LevelPath, const FLatentActionInfo& _LatentActionInfo)
{
	const UWorld* World = GInstance->GetWorld();
	if(!World)
		return false;

	ChangeSceneStep = EChangeSceneStep::LoadLevel;

	UGameplayStatics::LoadStreamLevel(World, *_LevelPath, true, false,_LatentActionInfo);

	return true;
}
void UNNSceneManager::LoadComplete(const float _LoadTime, const FString& _MapName)
{
	ChangeSceneStep = EChangeSceneStep::LoadingProcess;
	
	if(UNNSceneBase* CurrentScene = GetCurrentScenePtr())
	{
		CurrentScene->LevelLoadComplete(_LoadTime, _MapName);
	}
}

void UNNSceneManager::AdditionalLevel_LoadComplete()
{
	ChangeSceneStep = EChangeSceneStep::LoadingProcess;

	if(UNNSceneBase* CurrentScene = GetCurrentScenePtr())
	{
		CurrentScene->AdditionalLevel_LoadComplete();
	}
}

UNNSceneBase* UNNSceneManager::GetCurrentScenePtr() const
{
	if (SceneState)
		return Cast<UNNSceneBase>(SceneState->GetCurrentStatePtr());
	return nullptr;
}

uint8 UNNSceneManager::GetCurrentStateID() const
{
	if (SceneState)
		return SceneState->GetCurrentStateID();
	return -1;
}