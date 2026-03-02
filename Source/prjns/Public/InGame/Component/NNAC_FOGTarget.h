#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NNAC_FOGTarget.generated.h"

UCLASS(ClassGroup = (FogOfWar), meta = (BlueprintSpawnableComponent))
class PRJNS_API UNNAC_FOGTarget : public UActorComponent
{
	GENERATED_BODY()

public:
	UNNAC_FOGTarget();
	void BeginPlay()override;
	void SetHiddenInGame(bool _bIsHidden, USceneComponent* _TargetComp);

private:
	// 컴포넌트 태그로할지 TSubClassOf로 할지 고민됨
	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "UNNAC_FOGTarget", meta = (AllowPrivateAccess = true))
	TSet<TSubclassOf<USceneComponent>> hiddenComponentClass{};

	UPROPERTY()
	TSet<TObjectPtr<USceneComponent>> hiddenComponents{};
};
