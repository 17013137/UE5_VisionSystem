#include "UG_PluginCard.h"
#include "Components/Button.h"
#include "Components/TextBlock.h"
#include "EditorUtilityWidgetBlueprint.h"
#include "EditorUtilitySubsystem.h"
#include "Kismet/KismetStringLibrary.h"

void UUG_PluginCard::NativeConstruct()
{
	Super::NativeConstruct();

	if (!btn_Execute->OnClicked.IsAlreadyBound(this, &UUG_PluginCard::OnClicked_Execute))
		btn_Execute->OnClicked.AddDynamic(this, &UUG_PluginCard::OnClicked_Execute);
}

void UUG_PluginCard::Init(const FPluginData* _PluginData)
{
	txt_PluginName->SetText(_PluginData->displayName);
	
	if (_PluginData->utilityWidgetClass)
	{
		FString fullPath{ _PluginData->utilityWidgetClass->GetPathName() };
		widgetPath = fullPath.Left(UKismetStringLibrary::FindSubstring(fullPath, TEXT(".")));
	}
	else
	{
		NNLOG(Error, TEXT("%s의 에디터 유틸리티 위젯이 없습니다"), *_PluginData->displayName.ToString());
	}
}

void UUG_PluginCard::OnClicked_Execute()
{
	if (widgetPath.IsEmpty())
	{
		NNLOG(Error, TEXT("유효하지 않은 위젯"));
	}
	else
	{
		TObjectPtr<UEditorUtilitySubsystem> editorUtilitySubsystem = GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();
		TObjectPtr<UEditorUtilityWidgetBlueprint> helperWidget = LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, *widgetPath);
		if (helperWidget)
		{
			editorUtilitySubsystem->SpawnAndRegisterTab(helperWidget);
		}
		else
		{
			NNLOG(Error, TEXT("위젯 생성 실패"));
		}
	}
}
