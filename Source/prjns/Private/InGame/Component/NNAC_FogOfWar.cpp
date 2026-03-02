#include "InGame/Component/NNAC_FogOfWar.h"
#include "Components/SphereComponent.h"
#include "Components/DecalComponent.h"
#include "Net/UnrealNetwork.h"
#include "InGame/Component/NNAC_FOGTarget.h"

UNNAC_FogOfWar::UNNAC_FogOfWar()
{
	PrimaryComponentTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UMaterialInterface> DECAL_MATERIAL{ TEXT("/Game/02_Material/M_FOWDecal") };
	if (DECAL_MATERIAL.Succeeded())
		decalMaterial = DECAL_MATERIAL.Object;
}

void UNNAC_FogOfWar::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(UNNAC_FogOfWar, radius);
}

void UNNAC_FogOfWar::BeginPlay()
{
	Super::BeginPlay();

	auto owner{ GetOwner() };
	check(owner);

	pawn = Cast<APawn>(owner);

	owner->HasAuthority() ? BeginPlay_Server(owner) : BeginPlay_Client(owner);
}

void UNNAC_FogOfWar::BeginPlay_Client(AActor* _Owner)
{
	if (!pawn || !pawn->IsLocallyControlled()) return;

	fogDecal = NewObject<UDecalComponent>(this, UDecalComponent::StaticClass());
	if (!fogDecal) return;
	fogDecal->AttachToComponent(_Owner->GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
	fogDecal->RegisterComponent();
	fogDecal->SetRelativeLocation(FVector{ 0.0f });
	fogDecal->SetRelativeRotation(FRotator{ -90.0f, 0.0f, 0.0f });
	fogDecal->SetRelativeScale3D(FVector{ 10.0f });
	fogDecal->SetDecalMaterial(decalMaterial);

	dynamicMaterial = fogDecal->CreateDynamicMaterialInstance();
	if (!dynamicMaterial) return;

	dynamicMaterial->SetScalarParameterValue(TEXT("Radius"), radius / 5000.0f);
}

void UNNAC_FogOfWar::BeginPlay_Server(AActor* _Owner)
{
	fogSphere = NewObject<USphereComponent>(this, USphereComponent::StaticClass());
	if (!fogSphere) return;
	fogSphere->AttachToComponent(_Owner->GetRootComponent(), FAttachmentTransformRules::KeepRelativeTransform);
	fogSphere->RegisterComponent();
	fogSphere->SetSphereRadius(radius);
	fogSphere->SetRelativeLocation(FVector{ 0.0f, 0.0f, height });

	fogSphere->OnComponentBeginOverlap.AddDynamic(this, &UNNAC_FogOfWar::OnSphereBeginOverlap);
	fogSphere->OnComponentEndOverlap.AddDynamic(this, &UNNAC_FogOfWar::OnSphereEndOverlap);

#if !(UE_BUILD_SHIPPING || UE_BUILD_TEST)
	fogSphere->SetHiddenInGame(false);
#endif

	if (pawn && pawn->IsLocallyControlled())
	{
		BeginPlay_Client(_Owner);
	}
}

void UNNAC_FogOfWar::Client_SetHiddenInGame_Implementation(UNNAC_FOGTarget* _Target, bool _bHiddenInGame, USceneComponent* _TargetComp)
{
	if (_Target && _TargetComp)
		_Target->SetHiddenInGame(_bHiddenInGame, _TargetComp);
}

void UNNAC_FogOfWar::OnSphereBeginOverlap(UPrimitiveComponent* _OverlappedComponent, AActor* _OtherActor, UPrimitiveComponent* _OtherComp, int32 _OtherBodyIndex, bool _bFromSweep, const FHitResult& _SweepResult)
{
	auto fogTarget{ _OtherActor->FindComponentByClass<UNNAC_FOGTarget>() };
	if (!fogTarget) return;
	Client_SetHiddenInGame(fogTarget, false, _OtherComp);
}

void UNNAC_FogOfWar::OnSphereEndOverlap(UPrimitiveComponent* _OverlappedComponent, AActor* _OtherActor, UPrimitiveComponent* _OtherComp, int32 _OtherBodyIndex)
{
	auto fogTarget{ _OtherActor->FindComponentByClass<UNNAC_FOGTarget>() };
	if (!fogTarget) return;
	Client_SetHiddenInGame(fogTarget, true, _OtherComp);
}

void UNNAC_FogOfWar::OnRep_UpdateFogRadius()
{
	// 타임라인으로 거리 증가
	dynamicMaterial->SetScalarParameterValue(TEXT("Radius"), radius / 5000.0f);
	fogSphere->SetSphereRadius(radius);
}

