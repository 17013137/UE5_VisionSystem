// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "NNFundamental/Gameplay/NNRootInstance.h"
#include "UObject/Object.h"
#include "NNGameInstance.generated.h"

/**
 * 
 */
UCLASS()
class PRJNS_API UNNGameInstance : public UNNRootInstance
{
	GENERATED_BODY()
private:
	virtual void Init() override;
	virtual void OnInitSingletons() override;
	virtual void OnFinalizeSingletons() override;
	virtual void OnWorldBeginPlay() override;
};