// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "NNStateBase.h"
#include "UObject/Object.h"
#include "NNStateMachine.generated.h"

/**
 * 
 */
UCLASS()
class NNFUNDAMENTAL_API UNNStateMachine : public UObject
{
	GENERATED_BODY()

public:
	void Create();
	void Destroy();
	void Tick(float _fDeltaTime);

	template <typename T, typename = typename TEnableIf<TIsEnum<T>::Value>::Type>
	void AddState(T _Enum, TSubclassOf<UNNStateBase> _SceneType, UObject* _pOuter = nullptr);

	template <typename T, typename = typename TEnableIf<TIsEnum<T>::Value>::Type>
	void SetState(T _SceneState);

	FORCEINLINE uint8 GetPreviousStateID() const { return PreviousStateID; }
	FORCEINLINE uint8 GetCurrentStateID() const { return CurrentStateID; }
	FORCEINLINE uint8 GetChangeStateID() const { return ChangeStateID; }

	class UNNStateBase* GetStatePtr(uint8 _nIndex);
	class UNNStateBase* GetCurrentStatePtr();
	class UNNStateBase* GetPreviousStatePtr();

private:
	void SetState_Internal(uint8 _nIndex);

private:
	uint8 PreviousStateID = -1;
	uint8 CurrentStateID = -1;
	uint8 ChangeStateID = -1;
	UPROPERTY()
	TMap<uint8, class UNNStateBase*> mapState;
};

template <typename T, typename>
void UNNStateMachine::SetState(T _SceneState)
{
	uint8 uiIndex = static_cast<uint8>(_SceneState);
	SetState_Internal(uiIndex);
}

template <typename T, typename>
void UNNStateMachine::AddState(T _Enum, TSubclassOf<UNNStateBase> _SceneType, UObject* _pOuter)
{
	const uint8 uiIndex = static_cast<uint8>(_Enum);
	if (mapState.Contains(uiIndex))
		return;

	UObject* ParentObject = IsValid(_pOuter) ? _pOuter : nullptr;
	if (UNNStateBase* StateBase = NewObject<UNNStateBase>(ParentObject, _SceneType))
	{
		StateBase->Initialize(uiIndex);
		mapState.Add(uiIndex, StateBase);
	}
}