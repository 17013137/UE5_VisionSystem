#include "NNStateMachine.h"

#include "NNStateBase.h"
#include "Templates/SubclassOf.h"

void UNNStateMachine::Create()
{
	mapState.Reset();
}

void UNNStateMachine::Destroy()
{
	for (TTuple<uint8, UNNStateBase*>& State : mapState)
	{
		if (!IsValid(State.Value))
			continue;
		
		State.Value->RemoveFromRoot();
		State.Value->Finalize();
		State.Value = nullptr;
	}
	mapState.Reset();
}

void UNNStateMachine::Tick(float _fDeltaTime)
{
	if (ChangeStateID == -1)
		return;

	if (UNNStateBase* pCurrentState = GetStatePtr(CurrentStateID))
	{
		pCurrentState->OnTickState(_fDeltaTime);
	}
}

UNNStateBase* UNNStateMachine::GetStatePtr(uint8 _nIndex)
{
	if (mapState.Contains(_nIndex))
	{
		UNNStateBase* pStateBase = *mapState.Find(_nIndex);
		if (IsValid(pStateBase))
		{
			return pStateBase;
		}
	}
	return nullptr;
}

UNNStateBase* UNNStateMachine::GetCurrentStatePtr()
{
	return GetStatePtr(CurrentStateID);
}

UNNStateBase* UNNStateMachine::GetPreviousStatePtr()
{
	return GetStatePtr(PreviousStateID);
}

void UNNStateMachine::SetState_Internal(uint8 _nIndex)
{
	ChangeStateID = -1;
	PreviousStateID = CurrentStateID;

	if (UNNStateBase* pCurrentState = GetStatePtr(CurrentStateID))
	{
		pCurrentState->OnExitState();
	}

	ChangeStateID = _nIndex;
	CurrentStateID = ChangeStateID;

	if (UNNStateBase* pNextState = GetStatePtr(ChangeStateID))
	{
		pNextState->OnBeginState();
	}
}

//-------------------------------------------------------------------------------------------