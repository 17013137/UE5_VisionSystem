#pragma once
#include "CoreMinimal.h"
#include "MonsterBalance.generated.h"

USTRUCT(BlueprintType, Atomic)
struct FMonsterBalance : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Easy_1{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Easy_2{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Easy_3{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Easy_4{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Normal_1{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Normal_2{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Normal_3{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Normal_4{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Hard_1{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Hard_2{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Hard_3{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float Hard_4{};
	
};