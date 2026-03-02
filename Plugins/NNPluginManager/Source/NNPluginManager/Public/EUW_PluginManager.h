#pragma once

#include "NNPluginManagerCore.h"
#include "EditorUtilityWidget.h"
#include "EUW_PluginManager.generated.h"

class UEditorUtilityScrollBox;
class UUG_PluginCard;

UCLASS()
class NNPLUGINMANAGER_API UEUW_PluginManager : public UEditorUtilityWidget
{
	GENERATED_BODY()
private:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, category = "UEUW_PluginManager", meta = (AllowPrivateAccess = true))
	UDataTable* pluginData{};

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, category = "UEUW_PluginManager", meta = (AllowPrivateAccess = true))
	TSubclassOf<UUG_PluginCard> pluginCardClass{};

private:
	UPROPERTY(meta=(BindWidget)) TObjectPtr<UEditorUtilityScrollBox> sb_PluginList{};

public:
	void NativeConstruct()override;

};
