#include "NNFundamental/Gameplay/Network/NNCoopGameMode.h"

#include "NNFundamental/Gameplay/Network/NNCoopGameState.h"
#include "NNFundamental/Gameplay/Network/NNCoopPlayerController.h"
#include "NNFundamental/Gameplay/Network/NNCoopPlayerState.h"

ANNCoopGameMode::ANNCoopGameMode()
{
	GameStateClass = ANNCoopGameState::StaticClass();
	PlayerStateClass = ANNCoopPlayerState::StaticClass();
	PlayerControllerClass = ANNCoopPlayerController::StaticClass();

	MaxPlayers = 4;
	bAutoStartWhenReady = true;
	bUseSeamlessTravel = true;
}

void ANNCoopGameMode::PostLogin(APlayerController* NewPlayer)
{
	Super::PostLogin(NewPlayer);

	BindPlayerState(NewPlayer ? Cast<ANNCoopPlayerState>(NewPlayer->PlayerState) : nullptr);
	RefreshCounts();
}

void ANNCoopGameMode::Logout(AController* Exiting)
{
	Super::Logout(Exiting);
	RefreshCounts();
}

void ANNCoopGameMode::BindPlayerState(ANNCoopPlayerState* PlayerState)
{
	if (!PlayerState)
	{
		return;
	}

	PlayerState->OnReadyChanged.AddUObject(this, &ANNCoopGameMode::HandleReadyChanged);
}

void ANNCoopGameMode::HandleReadyChanged(ANNCoopPlayerState* /*PlayerState*/, bool /*bNowReady*/)
{
	RefreshCounts();
}

void ANNCoopGameMode::RefreshCounts()
{
	ANNCoopGameState* GS = GetGameState<ANNCoopGameState>();
	if (!GS)
	{
		return;
	}

	int32 ConnectedCount = 0;
	int32 ReadyCount = 0;

	for (APlayerState* PS : GS->PlayerArray)
	{
		if (!PS || PS->IsOnlyASpectator())
		{
			continue;
		}

		ConnectedCount++;

		if (const ANNCoopPlayerState* CoopPS = Cast<ANNCoopPlayerState>(PS))
		{
			if (CoopPS->IsReady())
			{
				ReadyCount++;
			}
		}
	}

	GS->SetPlayerCounts(ConnectedCount, ReadyCount);

	if (bAutoStartWhenReady && ReadyToStartMatch())
	{
		if (!HasMatchStarted())
		{
			StartMatch();
		}
	}
}

bool ANNCoopGameMode::ReadyToStartMatch_Implementation()
{
	ANNCoopGameState* GS = GetGameState<ANNCoopGameState>();
	if (!GS)
	{
		return false;
	}

	const bool bWithinCapacity = GS->ConnectedPlayers > 0 && GS->ConnectedPlayers <= MaxPlayers;
	return bWithinCapacity && GS->ReadyPlayers == GS->ConnectedPlayers;
}


