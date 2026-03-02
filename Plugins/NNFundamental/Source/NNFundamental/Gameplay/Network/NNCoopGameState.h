#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "NNCoopGameState.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNNOnCoopPlayerCountChanged, int32, ConnectedPlayers, int32, ReadyPlayers);

UCLASS()
class NNFUNDAMENTAL_API ANNCoopGameState : public AGameStateBase
{
	GENERATED_BODY()
public:
	ANNCoopGameState();

	void SetPlayerCounts(int32 InConnected, int32 InReady);

	UPROPERTY(BlueprintReadOnly, ReplicatedUsing = OnRep_PlayerCounts, Category = "NN|Coop")
	int32 ConnectedPlayers{};

	UPROPERTY(BlueprintReadOnly, ReplicatedUsing = OnRep_PlayerCounts, Category = "NN|Coop")
	int32 ReadyPlayers{};

	UPROPERTY(BlueprintAssignable, Category = "NN|Coop")
	FNNOnCoopPlayerCountChanged OnPlayerCountsChanged{};

protected:
	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

	UFUNCTION()
	void OnRep_PlayerCounts();
};
