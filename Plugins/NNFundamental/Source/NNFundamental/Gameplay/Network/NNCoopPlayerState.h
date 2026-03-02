#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "NNCoopPlayerState.generated.h"

class ANNCoopPlayerState;

DECLARE_MULTICAST_DELEGATE_TwoParams(FNNOnReadyChanged, ANNCoopPlayerState*, bool /*bReady*/);

UCLASS()
class NNFUNDAMENTAL_API ANNCoopPlayerState : public APlayerState
{
	GENERATED_BODY()
public:
	ANNCoopPlayerState();

	UFUNCTION(BlueprintCallable, Category = "NN|Coop")
	void SetReady(bool bNewReady);

	UFUNCTION(Server, Reliable)
	void ServerSetReady(bool bNewReady);

	UFUNCTION(BlueprintPure, Category = "NN|Coop")
	bool IsReady() const { return bIsReady; }

	FNNOnReadyChanged OnReadyChanged;

protected:
	UPROPERTY(ReplicatedUsing = OnRep_Ready)
	bool bIsReady = false;

	UFUNCTION()
	void OnRep_Ready();

	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
	void SetReadyInternal(bool bNewReady);
};
