#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NNAC_FogOfWar.generated.h"

class USphereComponent;
class UDecalComponent;
class ANNS_PlayerController;

UCLASS( ClassGroup=(FogOfWar), meta=(BlueprintSpawnableComponent) )
class PRJNS_API UNNAC_FogOfWar : public UActorComponent
{
	GENERATED_BODY()

public:	
	UNNAC_FogOfWar();
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
	void BeginPlay() override;

private:
	void BeginPlay_Client(AActor* _Owner);
	void BeginPlay_Server(AActor* _Owner);

	UFUNCTION(Client, Reliable)
	void Client_SetHiddenInGame(UNNAC_FOGTarget* _Target, bool _bHiddenInGame, USceneComponent* _TargetComp);

	UFUNCTION()
	void OnSphereBeginOverlap(UPrimitiveComponent* _OverlappedComponent, AActor* _OtherActor, UPrimitiveComponent* _OtherComp, int32 _OtherBodyIndex, bool _bFromSweep, const FHitResult& _SweepResult);
	
	UFUNCTION()
	void OnSphereEndOverlap(UPrimitiveComponent* _OverlappedComponent, AActor* _OtherActor, UPrimitiveComponent* _OtherComp, int32 _OtherBodyIndex);

	UFUNCTION()
	void OnRep_UpdateFogRadius();

private:
	UPROPERTY(EditAnywhere, ReplicatedUsing = OnRep_UpdateFogRadius, BlueprintReadWrite, category = "Fog Of War", meta = (AllowPrivateAccess = true))
	float radius{ 500.0f };

	UPROPERTY(EditAnywhere, BlueprintReadWrite, category = "Fog Of War", meta = (AllowPrivateAccess = true))
	float height{ -110.0f };

	UPROPERTY(VisibleAnywhere,BlueprintReadOnly, category = "Fog Of War", meta = (AllowPrivateAccess = true))
	TSet<AActor*> visibleActors{};

	UPROPERTY(EditAnywhere, BlueprintReadWrite, category = "Fog Of War", meta = (AllowPrivateAccess = true))
	UMaterialInterface* decalMaterial{};

	UPROPERTY()
	TObjectPtr<USphereComponent> fogSphere{};

	UPROPERTY()
	TObjectPtr<UDecalComponent> fogDecal{};

	UPROPERTY()
	TObjectPtr<APawn> pawn{};

	UPROPERTY()
	UMaterialInstanceDynamic* dynamicMaterial{};
		
};
