#include "NNFundamental/Gameplay/Network/NNCoopPlayerState.h"

#include "Net/UnrealNetwork.h"

ANNCoopPlayerState::ANNCoopPlayerState()
{
	bReplicates = true;
}

void ANNCoopPlayerState::SetReady(bool bNewReady)
{
	if (HasAuthority())
	{
		SetReadyInternal(bNewReady);
	}
	else
	{
		ServerSetReady(bNewReady);
	}
}

void ANNCoopPlayerState::ServerSetReady_Implementation(bool bNewReady)
{
	SetReadyInternal(bNewReady);
}

void ANNCoopPlayerState::SetReadyInternal(bool bNewReady)
{
	if (bIsReady == bNewReady)
	{
		return;
	}

	bIsReady = bNewReady;
	OnReadyChanged.Broadcast(this, bIsReady);

	ForceNetUpdate();
}

void ANNCoopPlayerState::OnRep_Ready()
{
	OnReadyChanged.Broadcast(this, bIsReady);
}

void ANNCoopPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ANNCoopPlayerState, bIsReady);
}
