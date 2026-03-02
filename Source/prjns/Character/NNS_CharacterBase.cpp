#include "NNS_CharacterBase.h"
#include "Components/SkeletalMeshComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "NNS_PlayerCharacter.h"

const FName ANNS_CharacterBase::BaseSkeletalMeshName(TEXT("BaseSkeletalMesh"));
const FName ANNS_CharacterBase::BaseStaticMeshName(TEXT("BaseStaticMesh"));

ANNS_CharacterBase::ANNS_CharacterBase()
{
	PrimaryActorTick.bCanEverTick = true;
	bReplicates = true;

	bUseControllerRotationPitch = false;
	bUseControllerRotationYaw = false;
	bUseControllerRotationRoll = false;

	if (UCharacterMovementComponent* CharMoveComp = GetCharacterMovement())
	{
		CharMoveComp->bOrientRotationToMovement = false;
		CharMoveComp->bUseControllerDesiredRotation = false;
	}
}

void ANNS_CharacterBase::BeginPlay()
{
	Super::BeginPlay();
}

void ANNS_CharacterBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ANNS_CharacterBase::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

