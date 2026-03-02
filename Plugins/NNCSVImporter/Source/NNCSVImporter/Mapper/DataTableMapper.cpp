#include "DataTableMapper.h"
#include "Global.h"
#include "Monster.h"
#include "MonsterBalance.h"
#include "Room.h"
#include "Spawn.h"
#include "SpawnLimit.h"
#include "Stage.h"


const TMap<FName, UScriptStruct*> DataTableMapper
{
    { TEXT("Global"), FGlobal::StaticStruct() },
{ TEXT("Monster"), FMonster::StaticStruct() },
{ TEXT("MonsterBalance"), FMonsterBalance::StaticStruct() },
{ TEXT("Room"), FRoom::StaticStruct() },
{ TEXT("Spawn"), FSpawn::StaticStruct() },
{ TEXT("SpawnLimit"), FSpawnLimit::StaticStruct() },
{ TEXT("Stage"), FStage::StaticStruct() },

};