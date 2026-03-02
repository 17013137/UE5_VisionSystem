#include "NNFundamental/Gameplay/Network/NNCoopGameState.h"

#include "Net/UnrealNetwork.h"

ANNCoopGameState::ANNCoopGameState()
{
	bReplicates = true;
}

void ANNCoopGameState::SetPlayerCounts(int32 InConnected, int32 InReady)
{
	if (!HasAuthority())
	{
		return;
	}

	ConnectedPlayers = InConnected;
	ReadyPlayers = InReady;
	OnRep_PlayerCounts();
}

void ANNCoopGameState::OnRep_PlayerCounts()
{
	OnPlayerCountsChanged.Broadcast(ConnectedPlayers, ReadyPlayers);
}

void ANNCoopGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ANNCoopGameState, ConnectedPlayers);
	DOREPLIFETIME(ANNCoopGameState, ReadyPlayers);
}
