// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "NNFundamental/Gameplay/NNSingleton.h"
#include "NNFundamental/Gameplay/NNStateMachine.h"
#include "UObject/Object.h"
#include "NNSceneManager.generated.h"

DECLARE_MULTICAST_DELEGATE_OneParam(FNN_ChangeSceneState, uint8);

UCLASS()
class NNFUNDAMENTAL_API UNNSceneManager : public UObject, public NNSingleton<UNNSceneManager>
{
	GENERATED_BODY()
	
	enum class EChangeSceneStep
	{
		Ready,
		LoadLevel,
		LoadingProcess,
		Complete,
	};
	
protected: 
	virtual void Initialize() override;
	virtual void Finalize() override;

	virtual void Tick(float _DeltaTime) override;
public:
	template <typename T, typename = typename TEnableIf<TIsEnum<T>::Value>::Type>
	void ChangeScene(T _SceneState);

	template <typename T, typename = typename TEnableIf<TIsEnum<T>::Value>::Type>
	void AddScene(T _Enum, TSubclassOf<UNNStateBase> _SceneType);

	bool OpenLevel(const FName& _LevelPath);
	bool LoadLevelInstance(const FString& _LevelPath, const FVector& Location, const FRotator& Rotation);
	bool LoadStreamLevel(const FString& _LevelPath, const FLatentActionInfo& _LatentActionInfo);
	void LoadComplete(const float _LoadTime, const FString& _MapName);

	UFUNCTION()
	void AdditionalLevel_LoadComplete();
	
	class UNNSceneBase* GetCurrentScenePtr() const;
	uint8 GetCurrentStateID() const;
private:
	UPROPERTY()
	class UNNStateMachine* SceneState = nullptr;
	FNN_ChangeSceneState OnCompleteChangeScene;
	EChangeSceneStep ChangeSceneStep = EChangeSceneStep::Ready;
};

template <typename T, typename>
void UNNSceneManager::ChangeScene(T _SceneState)
{
	ChangeSceneStep = EChangeSceneStep::Ready;
	if (SceneState)
	{
		SceneState->SetState(_SceneState);
	}
}

template <typename T, typename>
void UNNSceneManager::AddScene(T _Enum, TSubclassOf<UNNStateBase> _SceneType)
{
	if(SceneState)
	{
		SceneState->AddState(_Enum, _SceneType, this);
	}
}

#define gSceneMng (*UNNSceneManager::GetInstance())