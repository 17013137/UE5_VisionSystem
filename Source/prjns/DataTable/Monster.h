#pragma once
#include "CoreMinimal.h"
#include "Monster.generated.h"

UENUM(BlueprintType)
enum class EMONSTER_STATE : uint8
{
	Test,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_MOVE_TYPE : uint8
{
	kMoveType_Move,
	kMoveType_Specter,
	kMoveType_Teleport,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_SEARCH_TYPE : uint8
{
	kSearchType_Boss,
	kSearchType_Hide,
	kSearchType_Patrol,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_CHASE_TYPE : uint8
{
	kChaseType_Boss,
	kChaseType_Destroy,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_ATTACK_TYPE : uint8
{
	kAttackType_Grab,
	kAttackType_Meteor,
	kAttackType_Projectile,
	kAttackType_Single,
	kAttackType_Stack,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_DIE_TYPE : uint8
{
	kDieType_None,
	kDieType_Normal,
	kDieType_Resurrection    ,
	kDieType_Undead,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_ITEM_SUB_TYPE : uint8
{
	kOItemSubType_None,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_STATUS_EFFECT : uint8
{
	kOption_None,
	END
};

UENUM(BlueprintType)
enum class EMONSTER_K_OPTION : uint8
{
	kOption_None,
	END
};

USTRUCT(BlueprintType, Atomic)
struct FMonster : public FTableRowBase 
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_STATE State{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Name{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) FString MonsterPawn{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_K_MOVE_TYPE MoveType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_K_SEARCH_TYPE SearchType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_K_CHASE_TYPE ChaseType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_K_ATTACK_TYPE AttackType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_K_DIE_TYPE DieType{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) bool IsDamage{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) bool IsVision{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float VisionRange{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) bool IsListen{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float ListenRange{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) bool IsSmell{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float SmellRange{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) bool IsRun{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) TArray<EMONSTER_K_ITEM_SUB_TYPE> AttackNegation{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) EMONSTER_K_STATUS_EFFECT WeakOption{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float AttackRange{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float AttackSpeed{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float WalkSpeed{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float RunSpeed{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float TeleportSpeed{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) float TeleportRange{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 HP{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 Groggy{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) int32 AttackPoint{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) TArray<EMONSTER_K_OPTION> Option{};
	UPROPERTY(EditAnywhere, BlueprintReadOnly) TArray<float> Option_Value{};
	
};