#pragma once

#include "NNPluginUtils.h"
#include "Engine/DataTable.h"
#include "NNPluginManagerCore.generated.h"

class UEditorUtilityWidget;

USTRUCT(BlueprintType, Atomic)
struct FPluginData : public FTableRowBase {
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "NNPlugin Data")
	FText displayName{};

	UPROPERTY(EditAnywhere, BlueprintReadOnly, category = "NNPlugin Data")
	TSubclassOf<UEditorUtilityWidget> utilityWidgetClass{};
};

namespace PLUGIN_MANAGER
{
	extern const TCHAR* MAIN_WIDGET_PATH;
}