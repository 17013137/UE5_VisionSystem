// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "NNS_PlayerControllerBase.h"
#include "NNS_PlayerController.generated.h"

UCLASS()
class PRJNS_API ANNS_PlayerController : public ANNS_PlayerControllerBase
{
	GENERATED_BODY()

public:
	ANNS_PlayerController();

protected:
	virtual void SetupInputComponent() override;
	virtual void PlayerTick(float DeltaTime) override;
	
private:
	void UpdateLookAtMouse(float DeltaTime);

private:
	UPROPERTY(EditAnywhere, Category = "TopDown|Look")
	TEnumAsByte<ECollisionChannel> CursorTraceChannel = ECC_Visibility;


	UPROPERTY(EditAnywhere, Category = "TopDown|Look")
	bool bUseInterp = true;

	UPROPERTY(EditAnywhere, Category = "TopDown|Look")
	float MinDistanceToRotate = 5.f; // 너무 가까우면 떨림 방지(단위 cm)

	// Look(마우스 포인터) 회전 보간 속도
	UPROPERTY(EditAnywhere, Category = "TopDown|Look")
	float RotationInterpSpeed = 12.f;
};