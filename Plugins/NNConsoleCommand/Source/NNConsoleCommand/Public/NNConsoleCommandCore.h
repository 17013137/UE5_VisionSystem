#pragma once

#include "NNPluginUtils.h"
#include "NNConsoleCommandCore.generated.h"

USTRUCT(BlueprintType, Atomic)
struct FConsoleCommandData
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "Console Command Data")
	FText displayName{};

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "Console Command Data")
	FText toolTipText{};

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "Console Command Data")
	FString consoleCommand{};

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "Console Command Data")
	bool bUseParameter{ true };
};

USTRUCT(BlueprintType, Atomic)
struct FConsoleCommandList : public FTableRowBase {
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "Console Command List")
	FString categoryName{};

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "Console Command List")
	TArray<FConsoleCommandData> consoleCommands{};
};