#pragma once
#include "CoreMinimal.h"
#include "Spawn.generated.h"

UENUM(BlueprintType)
enum class ESPAWN_STATE : uint8
{
	Test,
	END
};

UENUM(BlueprintType)
enum class ESPAWN_K_SPAWN_TYPE : uint8
{
	kSpawnType_Monster,
	END
};

USTRUCT(BlueprintType, Atomic)
struct FSpawn : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_STATE State{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 GroupID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_K_SPAWN_TYPE SpawnType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString MonsterTableID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString ItemTableID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Rate{};
	
};