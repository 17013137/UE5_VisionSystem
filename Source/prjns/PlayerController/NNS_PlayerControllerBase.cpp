// NNS_PlayerControllerBase.cpp
#include "NNS_PlayerControllerBase.h"

#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"
#include "InputAction.h"

#include "GameFramework/Pawn.h"
#include "Engine/LocalPlayer.h"
#include <Net/UnrealNetwork.h>

ANNS_PlayerControllerBase::ANNS_PlayerControllerBase()
{
	bShowMouseCursor = false;
	bEnableClickEvents = false;
	bEnableMouseOverEvents = false;
}

void ANNS_PlayerControllerBase::BeginPlay()
{
	Super::BeginPlay();

	// 로컬 플레이어 서브시스템에 IMC 추가
	if (ULocalPlayer* LP = GetLocalPlayer())
	{
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = LP->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
		{
			if (DefaultMappingContext)
			{
				Subsystem->AddMappingContext(DefaultMappingContext, 0);
			}
		}
	}
}

void ANNS_PlayerControllerBase::SetupInputComponent()
{
	Super::SetupInputComponent();

	UEnhancedInputComponent* EIC = Cast<UEnhancedInputComponent>(InputComponent);
	if (!EIC) return;

	// enum -> 멤버 함수 포인터 매핑
	using HandlerFn = void (ANNS_PlayerControllerBase::*)(const FInputActionValue&);

	const TMap<ENNS_InputAction, HandlerFn> Handlers = {
		{ ENNS_InputAction::Move, &ANNS_PlayerControllerBase::Move },
		{ ENNS_InputAction::Look, &ANNS_PlayerControllerBase::Look },
		// { ENNS_InputAction::Jump, &ANNS_PlayerControllerBase::Jump },  // 필요하면 같은 방식으로 추가
	};

	// BP에서 채워준 InputActions를 기반으로 자동 바인딩
	for (const TPair<ENNS_InputAction, TObjectPtr<UInputAction>>& Pair : InputActions)
	{
		const ENNS_InputAction Key = Pair.Key;
		UInputAction* Action = Pair.Value.Get();
		if (!Action) continue;

		if (const HandlerFn* Fn = Handlers.Find(Key))
		{
			EIC->BindAction(Action, ETriggerEvent::Triggered, this, *Fn);
		}
	}
}

void ANNS_PlayerControllerBase::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
}

void ANNS_PlayerControllerBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

}

void ANNS_PlayerControllerBase::Move(const FInputActionValue& Value)
{
	const FVector2D Axis = Value.Get<FVector2D>();

	if (GetPawn() == nullptr)
		return;

	GetPawn()->AddMovementInput(FVector::ForwardVector, Axis.Y);
	GetPawn()->AddMovementInput(FVector::RightVector, Axis.X);
}

void ANNS_PlayerControllerBase::Look(const FInputActionValue& Value)
{

}
