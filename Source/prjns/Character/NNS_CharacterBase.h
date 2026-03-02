// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "NNS_CharacterBase.generated.h"

class USkeletalMeshComponent;
class UStaticMeshComponent;

UCLASS()
class PRJNS_API ANNS_CharacterBase : public ACharacter
{
	GENERATED_BODY()

public:
	static const FName BaseSkeletalMeshName;
	static const FName BaseStaticMeshName;

	ANNS_CharacterBase();

protected:
	virtual void BeginPlay() override;


public:	
	virtual void Tick(float DeltaTime) override;

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
};
