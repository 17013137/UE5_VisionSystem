#include "NNStateBase.h"

void UNNStateBase::Initialize(uint8 _nIndex)
{
	StateIndex = _nIndex;
}

void UNNStateBase::Finalize()
{
	StateIndex = -1;
}

void UNNStateBase::OnBeginState()
{
	Begin();
}

void UNNStateBase::OnTickState(const float& Deltatime)
{
	Tick(Deltatime);
}

void UNNStateBase::OnExitState()
{
	Exit();
}