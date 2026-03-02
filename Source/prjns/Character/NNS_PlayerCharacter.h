// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "NNS_CharacterBase.h"
#include "NNS_PlayerCharacter.generated.h"

class USpringArmComponent;
class UCameraComponent;
struct FInputActionValue;


UCLASS()
class PRJNS_API ANNS_PlayerCharacter : public ANNS_CharacterBase
{
	GENERATED_BODY()

public:
	static const FName CameraBoomName;
	static const FName FollowCameraName;

	ANNS_PlayerCharacter();

protected:
	virtual void BeginPlay() override;
	void BeginPlay_Client();
	void BeginPlay_Server();

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
	USpringArmComponent* CameraBoom;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
	UCameraComponent* FollowCamera;

public:	
	virtual void Tick(float DeltaTime) override;

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
};
