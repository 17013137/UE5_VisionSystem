#pragma once

#include "NNCSVImporterCore.h"
#include "EditorUtilityWidget.h"
#include "EUW_CSVImporter.generated.h"

class UEditorUtilityButton;

UCLASS()
class NNCSVIMPORTER_API UEUW_CSVImporter : public UEditorUtilityWidget
{
	GENERATED_BODY()
private:
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UEditorUtilityButton> btn_Import{};
	UPROPERTY(meta = (BindWidget)) TObjectPtr<UEditorUtilityButton> btn_Reimport{};

public:
	void NativeConstruct()override;

private:
	UFUNCTION() void OnClicked_Import();
	UFUNCTION() void OnClicked_Reimport();
};
