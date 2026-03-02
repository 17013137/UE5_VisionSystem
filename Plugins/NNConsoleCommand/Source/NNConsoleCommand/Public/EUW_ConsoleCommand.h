#pragma once

#include "NNConsoleCommandCore.h"
#include "EditorUtilityWidget.h"
#include "EUW_ConsoleCommand.generated.h"

class UTextBlock;
class UEditorUtilityScrollBox;
class UEditorUtilityComboBoxString;
class UUW_CommandCard;

UCLASS()
class NNCONSOLECOMMAND_API UEUW_ConsoleCommand : public UEditorUtilityWidget
{
	GENERATED_BODY()
private:
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UEditorUtilityComboBoxString> cb_Category{};
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UEditorUtilityScrollBox> sb_CommandList{};
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UTextBlock> txt_CurrentCategory{};

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, category = "UEUW_ConsoleCommand", meta = (AllowPrivateAccess = true))
	TSubclassOf<UUW_CommandCard> commandCardClass{};

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, category = "UEUW_ConsoleCommand", meta = (AllowPrivateAccess = true))
	UDataTable* consoleCommandData{};

private:
	TMap<FName, FConsoleCommandList*> consoleCommandDataMap{};

public:
	UEUW_ConsoleCommand(const FObjectInitializer& _Init);
	void NativeConstruct()override;

private:
	UFUNCTION()
	void OnChangeSelect(FString _SelectedItem, ESelectInfo::Type _SelectionType);
};
