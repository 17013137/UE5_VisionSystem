#include "EUW_ConsoleCommand.h"
#include "EditorUtilityWidgetComponents.h"
#include "Components/ScrollBoxSlot.h"
#include "Components/TextBlock.h"
#include "UW_CommandCard.h"

namespace CONSOLE_COMMAND
{
	static constexpr const TCHAR* DATA_PATH{ TEXT("/NNConsoleCommand/CV_ConsoleCommand") };
	static constexpr const TCHAR* CARD_WIDGET_PATH{ TEXT("/NNConsoleCommand/WG_CommandCard") };
}

UEUW_ConsoleCommand::UEUW_ConsoleCommand(const FObjectInitializer& _Init)
	:Super(_Init)
{
	static ConstructorHelpers::FClassFinder<UUW_CommandCard> WG_COMMAND_CARD{ CONSOLE_COMMAND::CARD_WIDGET_PATH };
	static ConstructorHelpers::FObjectFinder<UDataTable> CV_CONSOLE_COMMAND{ CONSOLE_COMMAND::DATA_PATH };

	if (WG_COMMAND_CARD.Succeeded()) commandCardClass = WG_COMMAND_CARD.Class;
	if (CV_CONSOLE_COMMAND.Succeeded()) consoleCommandData = CV_CONSOLE_COMMAND.Object;
}

void UEUW_ConsoleCommand::NativeConstruct()
{
	Super::NativeConstruct();

	TArray<FConsoleCommandList*> allRows{};
	consoleCommandData->GetAllRows<FConsoleCommandList>(TEXT("GetAllRows"), allRows);

	cb_Category->ClearOptions();

	for (auto row : allRows)
	{
		FName key{ *row->categoryName };
		if (!consoleCommandDataMap.Contains(key))
		{
			cb_Category->AddOption(row->categoryName);
			consoleCommandDataMap.Emplace(key, row);
		}
		else
		{
			NNLOG(Error, TEXT("중복된 카테고리 : %s"), *row->categoryName);
		}
	}

	cb_Category->OnSelectionChanged.AddDynamic(this, &UEUW_ConsoleCommand::OnChangeSelect);
	cb_Category->SetSelectedIndex(0);
}

void UEUW_ConsoleCommand::OnChangeSelect(FString _SelectedItem, ESelectInfo::Type _SelectionType)
{
	FName key{ *_SelectedItem };
	check(consoleCommandDataMap.Contains(key));

	sb_CommandList->ClearChildren();
	txt_CurrentCategory->SetText(FText::FromString(_SelectedItem));

	for (const auto& commandData : consoleCommandDataMap[key]->consoleCommands)
	{
		if (UUW_CommandCard * card{ CreateWidget<UUW_CommandCard>(this, commandCardClass) })
		{
			card->Init(commandData);
			if (auto pannel{ Cast<UScrollBoxSlot>(sb_CommandList->AddChild(card)) })
			{
				pannel->SetPadding({
					0.0f,	//좌
					4.0f,	//상
					0.0f,	//우
					4.0f	//하
					});
			}
		}

	}
}
