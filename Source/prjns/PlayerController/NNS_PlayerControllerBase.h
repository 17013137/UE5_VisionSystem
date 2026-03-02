#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "InputActionValue.h"
#include "NNS_PlayerControllerBase.generated.h"

class UInputMappingContext;
class UInputAction;

UENUM(BlueprintType)
enum class ENNS_InputAction : uint8
{
	None		UMETA(DisplayName = "None"),
	Move        UMETA(DisplayName = "Move"),
	Look        UMETA(DisplayName = "Look"),
	Jump        UMETA(DisplayName = "Jump"),
	End			UMETA(DisplayName = "End"),
	// 필요시 추가
};

UCLASS()
class PRJNS_API ANNS_PlayerControllerBase : public APlayerController
{
	GENERATED_BODY()

public:
	ANNS_PlayerControllerBase();

protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;
	virtual void OnPossess(APawn* InPawn) override;
	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const;

	// BP에서 넣어줄 IMC / IA들
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Enhanced Input")
	TObjectPtr<UInputMappingContext> DefaultMappingContext;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Enhanced Input")
	TMap<ENNS_InputAction, TObjectPtr<UInputAction>> InputActions;

	// 바인딩될 함수들
private:
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);

protected:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Enhanced Input")
	float LookSensitivity = 1.0f;
	
};