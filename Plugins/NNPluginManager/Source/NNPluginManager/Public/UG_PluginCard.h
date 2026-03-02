#pragma once

#include "NNPluginManagerCore.h"
#include "Blueprint/UserWidget.h"
#include "UG_PluginCard.generated.h"

class UEditorUtilityWidget;
class UButton;
class UTextBlock;

UCLASS()
class NNPLUGINMANAGER_API UUG_PluginCard : public UUserWidget
{
	GENERATED_BODY()
private:
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UButton> btn_Execute;
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UTextBlock> txt_PluginName;

private:
	UPROPERTY()
	FString widgetPath{};

public:
	void NativeConstruct()override;
	void Init(const FPluginData* _PluginData);

private:
	UFUNCTION()
	void OnClicked_Execute();
};
