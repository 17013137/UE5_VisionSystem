#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameMode.h"
#include "NNCoopGameMode.generated.h"

UCLASS()
class NNFUNDAMENTAL_API ANNCoopGameMode : public AGameMode
{
	GENERATED_BODY()
public:
	ANNCoopGameMode();

	virtual void PostLogin(APlayerController* NewPlayer) override;
	virtual void Logout(AController* Exiting) override;
	virtual bool ReadyToStartMatch_Implementation() override;

protected:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "NN|Coop")
	int32 MaxPlayers;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "NN|Coop")
	bool bAutoStartWhenReady;

	void RefreshCounts();

private:
	void BindPlayerState(class ANNCoopPlayerState* PlayerState);
	void HandleReadyChanged(class ANNCoopPlayerState* PlayerState, bool bNowReady);
};
