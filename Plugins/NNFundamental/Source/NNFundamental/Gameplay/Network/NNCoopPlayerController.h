#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "NNCoopPlayerController.generated.h"

UCLASS()
class NNFUNDAMENTAL_API ANNCoopPlayerController : public APlayerController
{
	GENERATED_BODY()
public:
	UFUNCTION(BlueprintCallable, Category = "NN|Coop")
	void SetReady(bool bReady);

	UFUNCTION(BlueprintCallable, Category = "NN|Coop")
	void ToggleReady();

	UFUNCTION(BlueprintPure, Category = "NN|Coop")
	bool IsReady() const;
};
