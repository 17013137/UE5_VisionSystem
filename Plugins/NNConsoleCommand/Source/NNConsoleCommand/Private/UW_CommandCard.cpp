#include "UW_CommandCard.h"
#include "Components/Button.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"
#include "Components/EditableText.h"

void UUW_CommandCard::NativeConstruct()
{
	Super::NativeConstruct();

	if (!btn_Excute->OnClicked.IsAlreadyBound(this, &UUW_CommandCard::OnClicked_Execute))
		btn_Excute->OnClicked.AddDynamic(this, &UUW_CommandCard::OnClicked_Execute);
}

void UUW_CommandCard::Init(const FConsoleCommandData& _Data)
{
	data = _Data;
	txt_CommandName->SetText(data.displayName);
	img_Dimmed->SetVisibility(data.bUseParameter ? ESlateVisibility::Collapsed : ESlateVisibility::Visible);
}

void UUW_CommandCard::OnClicked_Execute()
{
	FString command{ data.consoleCommand };
	if (data.bUseParameter)
	{
		FString parameter{ et_Parameter->GetText().ToString() };
		if (parameter.IsEmpty())
		{
			FMessageDialog::Open(EAppMsgType::Ok, FText::FromString(FString::Printf(TEXT("%s은(는) 추가 인자를 입력해야 됩니다."), *txt_CommandName->GetText().ToString())));
			return;
		}
		command += FString::Printf(TEXT(" %s"), *parameter);
	}

	if (!GEditor) return;
	UWorld* world = GEditor->GetEditorWorldContext().World();

	if (!world) return;
	if (!GEditor->Exec(world, *command))
	{
		FMessageDialog::Open(EAppMsgType::Ok, FText::FromString(FString::Printf(TEXT("유효하지 않은 콘솔 커맨드"))));
	}
}
