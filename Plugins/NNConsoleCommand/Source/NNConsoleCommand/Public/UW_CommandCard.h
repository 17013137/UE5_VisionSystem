#pragma once

#include "NNConsoleCommandCore.h"
#include "Blueprint/UserWidget.h"
#include "UW_CommandCard.generated.h"

class UTextBlock;
class UButton;
class UImage;
class UEditableText;

UCLASS()
class NNCONSOLECOMMAND_API UUW_CommandCard : public UUserWidget
{
	GENERATED_BODY()
private:
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UEditableText> et_Parameter{};
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UTextBlock> txt_CommandName{};
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UButton> btn_Excute{};
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UImage> img_Dimmed{};

private:
	FConsoleCommandData data{};

public:
	void NativeConstruct()override;
	void Init(const FConsoleCommandData& _Data);

private:
	UFUNCTION()
	void OnClicked_Execute();
};
