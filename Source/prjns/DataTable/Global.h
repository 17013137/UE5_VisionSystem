#pragma once
#include "CoreMinimal.h"
#include "Global.generated.h"

UENUM(BlueprintType)
enum class EGLOBAL_STATE : uint8
{
	Test,
	END
};

USTRUCT(BlueprintType, Atomic)
struct FGlobal : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) EGLOBAL_STATE State{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) TArray<float> Index{};
	
};