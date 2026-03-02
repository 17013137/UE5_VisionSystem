#include "NNS_PlayerCharacter.h"
#include "Components/CapsuleComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include <Kismet/KismetMathLibrary.h>

const FName ANNS_PlayerCharacter::CameraBoomName(TEXT("CameraBoom"));
const FName ANNS_PlayerCharacter::FollowCameraName(TEXT("FollowCamera"));

ANNS_PlayerCharacter::ANNS_PlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = true;

	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(CameraBoomName);
	if (CameraBoom)
	{
		CameraBoom->SetupAttachment(GetCapsuleComponent());
		
		CameraBoom->TargetArmLength = 600.f;
		CameraBoom->bUsePawnControlRotation = false;
		CameraBoom->bInheritPitch = false;
		CameraBoom->bInheritYaw = false;
		CameraBoom->bInheritRoll = false;
		CameraBoom->SetRelativeLocation(FVector(0.f, 0.f, 200.f));
		CameraBoom->SetRelativeRotation(FRotator(-70.f, 0.f, 0.f));
	}

	FollowCamera = CreateDefaultSubobject<UCameraComponent>(FollowCameraName);

	if (FollowCamera)
	{
		FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
		FollowCamera->bUsePawnControlRotation = false;
	}

	if(GetMesh())
		GetMesh()->SetRelativeRotation(FRotator(0.f, -90.f, 0.f));
}

void ANNS_PlayerCharacter::BeginPlay()
{
	Super::BeginPlay();

	if (HasAuthority())
		BeginPlay_Server();
	else
		BeginPlay_Client();
}

void ANNS_PlayerCharacter::BeginPlay_Client()
{
	FRotator LookAtRot = UKismetMathLibrary::FindLookAtRotation(FollowCamera->GetComponentLocation(), GetActorLocation());
	FollowCamera->SetWorldRotation(LookAtRot);
}

void ANNS_PlayerCharacter::BeginPlay_Server()
{
}

void ANNS_PlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ANNS_PlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

