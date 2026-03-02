#pragma once
#include "CoreMinimal.h"
#include "Room.generated.h"

UENUM(BlueprintType)
enum class EROOM_STATE : uint8
{
	Test,
	END
};

UENUM(BlueprintType)
enum class EROOM_K_ROOM_TYPE : uint8
{
	kRoomType_Boss,
	kRoomType_Key,
	kRoomType_Medical,
	kRoomType_Normal,
	kRoomType_Start,
	kRoomType_Weapon,
	END
};

UENUM(BlueprintType)
enum class EROOM_K_DOOR_TYPE : uint8
{
	kDoorType_Bomb,
	kDoorType_Damage,
	kDoorType_Key,
	kDoorType_None,
	END
};

USTRUCT(BlueprintType, Atomic)
struct FRoom : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) EROOM_STATE State{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 GroupID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EROOM_K_ROOM_TYPE RoomType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString Actor_Room{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString Actor_Corridor{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EROOM_K_DOOR_TYPE DoorType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) TArray<int32> KeyItemTID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 ButtonObjectTID{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 DoorHP{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnItem{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 SpawnMonster{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 GenerateRate{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) bool Vision{};
	
};