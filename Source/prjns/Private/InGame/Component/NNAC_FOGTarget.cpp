#include "InGame/Component/NNAC_FOGTarget.h"

UNNAC_FOGTarget::UNNAC_FOGTarget()
{
	PrimaryComponentTick.bCanEverTick = false;

}

void UNNAC_FOGTarget::BeginPlay()
{
	Super::BeginPlay();

	do
	{
		if (auto pawn = GetOwner<APawn>())
		{
			if (pawn->IsLocallyControlled()) 
				break;
		}

		TArray<USceneComponent*> allComponents{};
		GetOwner()->GetRootComponent()->GetChildrenComponents(true, allComponents);

		for (auto comp : allComponents)
		{
			for (auto& compClass : hiddenComponentClass)
			{
				if (comp->IsA(compClass))
				{
					hiddenComponents.Emplace(comp);
					comp->SetHiddenInGame(true);
				}
			}
		}

	} while (false);
}

void UNNAC_FOGTarget::SetHiddenInGame(bool _bIsHidden, USceneComponent* _TargetComp)
{
	if (hiddenComponents.Contains(_TargetComp))
		_TargetComp->SetHiddenInGame(_bIsHidden);

	TArray<USceneComponent*> allComp{};
	_TargetComp->GetChildrenComponents(true, allComp);
	for (auto comp : allComp)
	{
		if (hiddenComponents.Contains(comp))
			comp->SetHiddenInGame(_bIsHidden);
	}
}
