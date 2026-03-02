#pragma once
#include "CoreMinimal.h"
#include "Stage.generated.h"

UENUM(BlueprintType)
enum class ESTAGE_STATE : uint8
{
	Test,
	END
};

USTRUCT(BlueprintType, Atomic)
struct FStage : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESTAGE_STATE State{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 GroupID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString Level{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Room{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString LoadingImage{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 BGM{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnTracker{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnBoss{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnLimitTableID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 StageRate{};
	
};