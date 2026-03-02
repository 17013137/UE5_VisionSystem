#include "EUW_PluginManager.h"
#include "EditorUtilityWidgetComponents.h"
#include "Components/ScrollBoxSlot.h"
#include "UG_PluginCard.h"

void UEUW_PluginManager::NativeConstruct()
{
	Super::NativeConstruct();

	TArray<FPluginData*> allRows{};
	pluginData->GetAllRows<FPluginData>(TEXT("GetAllRows"), allRows);

	for (auto row : allRows)
	{
		TObjectPtr<UUG_PluginCard> helperBtn = NewObject<UUG_PluginCard>(this, pluginCardClass);
		if (UScrollBoxSlot* panel = Cast<UScrollBoxSlot>(sb_PluginList->AddChild(helperBtn)))
		{
			panel->SetPadding(FMargin{
					0.0f	//аб
					,4.0f	//╩С
					,0.0f	//©Л
					,4.0f	//го
				});
		}
		helperBtn->Init(row);
	}
}
