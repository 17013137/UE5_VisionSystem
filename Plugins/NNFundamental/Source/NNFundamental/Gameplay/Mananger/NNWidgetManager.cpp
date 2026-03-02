
#include "NNWidgetManager.h"

#include "Blueprint/UserWidget.h"
#include "Blueprint/UserWidgetBlueprint.h"
#include "NNFundamental/Gameplay/NNFunctionLibrary.h"
#include "NNFundamental/Gameplay/NNRootInstance.h"

FName UNNWidgetManager::Appearance = TEXT("appearance");
FName UNNWidgetManager::Disappearance = TEXT("disappearance");

void UNNWidgetManager::Initialize()
{
}

void UNNWidgetManager::Finalize()
{
	RemoveAllWidgets();
}

void UNNWidgetManager::Tick(float _DeltaTime)
{
}

UUserWidget* UNNWidgetManager::AddWidget_Internal(const FString& _Path, int32 _ZOrder)
{
	const UUserWidgetBlueprint* pWidgetBP = Cast<UUserWidgetBlueprint>(UNNFunctionLibrary::SyncLoadAsset(_Path));
	if (!IsValid(pWidgetBP) || !IsValid(pWidgetBP->GeneratedClass))
	{
		return nullptr;
	}

	UWorld* World = GInstance->GetWorld();
	if (World != nullptr && World->bIsTearingDown == false)
	{
		UClass* WidgetClass = pWidgetBP->GeneratedClass;
		if (UUserWidget* Widget = CreateWidget(World, WidgetClass))
		{
			Widget->AddToViewport(_ZOrder);
			Widgets.Emplace(Widget->GetName(), Widget);
			return Widget;
		}
	}

	return nullptr;
}

void UNNWidgetManager::RemoveAllWidgets()
{
	for (const auto& Pair : Widgets)
	{
		if (const TWeakObjectPtr<UUserWidget>& Ptr = Pair.Value; Ptr.IsValid())
		{
			Ptr->RemoveFromRoot();
			Ptr->MarkAsGarbage();
		}
	}
	Widgets.Empty();
}

bool UNNWidgetManager::RemoveWidgets(const FName& _TypeName)
{
	TWeakObjectPtr<UUserWidget> WidgetPtr = Widgets.Contains(_TypeName) ? *Widgets.Find(_TypeName) : nullptr;
	if (!WidgetPtr.IsValid())
		return false;

	Widgets.Remove(_TypeName);
	return true;
}