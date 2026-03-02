#pragma once
#include "CoreMinimal.h"
#include "SpawnLimit.generated.h"

UENUM(BlueprintType)
enum class ESPAWN_LIMIT_STATE : uint8
{
	Test,
	END
};

UENUM(BlueprintType)
enum class ESPAWN_LIMIT_K_SPAWN_LIMIT_TYPE : uint8
{
	kSpawnLimitType_Room,
	END
};

UENUM(BlueprintType)
enum class ESPAWN_LIMIT_K_ROOM_TYPE : uint8
{
	kRoomType_Boss,
	kRoomType_Key,
	kRoomType_Medical,
	kRoomType_Weapon,
	END
};

UENUM(BlueprintType)
enum class ESPAWN_LIMIT_K_MONSTER_TYPE : uint8
{
	END
};

UENUM(BlueprintType)
enum class ESPAWN_LIMIT_K_ITEM_TYPE : uint8
{
	END
};

USTRUCT(BlueprintType, Atomic)
struct FSpawnLimit : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_LIMIT_STATE State{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 GroupID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_LIMIT_K_SPAWN_LIMIT_TYPE SpawnLimitType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_LIMIT_K_ROOM_TYPE RoomType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_LIMIT_K_MONSTER_TYPE MonsterType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) ESPAWN_LIMIT_K_ITEM_TYPE ItemType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnLimit_Min{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnLimit_Max{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Rate{};
	
};