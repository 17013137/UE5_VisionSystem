#include "NNFundamental/Gameplay/Network/NNCoopPlayerController.h"

#include "NNFundamental/Gameplay/Network/NNCoopPlayerState.h"

void ANNCoopPlayerController::SetReady(bool bReady)
{
	if (ANNCoopPlayerState* CoopPS = GetPlayerState<ANNCoopPlayerState>())
	{
		CoopPS->SetReady(bReady);
	}
}

void ANNCoopPlayerController::ToggleReady()
{
	SetReady(!IsReady());
}

bool ANNCoopPlayerController::IsReady() const
{
	if (const ANNCoopPlayerState* CoopPS = GetPlayerState<ANNCoopPlayerState>())
	{
		return CoopPS->IsReady();
	}

	return false;
}
