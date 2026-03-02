// Fill out your copyright notice in the Description page of Project Settings.

#include "NNS_PlayerController.h"
#include "GameFramework/Character.h"
#include "GameFramework/Pawn.h"
#include "Engine/World.h"
#include "DrawDebugHelpers.h"

ANNS_PlayerController::ANNS_PlayerController()
	: RotationInterpSpeed(12.f)
{
	bShowMouseCursor = true;
	bEnableClickEvents = true;
	bEnableMouseOverEvents = true;
}

void ANNS_PlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

}

void ANNS_PlayerController::PlayerTick(float DeltaTime)
{
	Super::PlayerTick(DeltaTime);

	UpdateLookAtMouse(DeltaTime);
}


void ANNS_PlayerController::UpdateLookAtMouse(float DeltaTime)
{
	if (GetPawn() == nullptr)
		return;

	FHitResult Hit;
	const bool bHit = GetHitResultUnderCursor(CursorTraceChannel, /*bTraceComplex*/ true, Hit);
	if (!bHit) return;

	const FVector PawnLoc = GetPawn()->GetActorLocation();
	FVector Target = Hit.ImpactPoint;

	Target.Z = PawnLoc.Z;

	const FVector Dir = Target - PawnLoc;
	if (Dir.SizeSquared2D() < FMath::Square(MinDistanceToRotate))
		return;

	const FRotator Current = GetPawn()->GetActorRotation();
	const FRotator TargetRot(0.f, Dir.Rotation().Yaw, 0.f);

	FRotator NewRot = TargetRot;

	if (bUseInterp)
	{
		NewRot = FMath::RInterpTo(Current, TargetRot, DeltaTime, RotationInterpSpeed);
	}

	GetPawn()->SetActorRotation(NewRot);
}