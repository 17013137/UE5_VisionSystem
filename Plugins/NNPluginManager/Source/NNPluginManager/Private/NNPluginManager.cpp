#include "NNPluginManager.h"
#include "NNPluginManagerStyle.h"
#include "NNPluginManagerCommands.h"
#include "Misc/MessageDialog.h"
#include "ToolMenus.h"

#include "EditorUtilityWidget.h"
#include "EditorUtilitySubsystem.h"
#include "EditorUtilityWidgetBlueprint.h"

static const FName NNPluginManagerTabName("NNPluginManager");

#define LOCTEXT_NAMESPACE "FNNPluginManagerModule"

void FNNPluginManagerModule::StartupModule()
{
	FNNPluginManagerStyle::Initialize();
	FNNPluginManagerStyle::ReloadTextures();

	FNNPluginManagerCommands::Register();
	
	PluginCommands = MakeShareable(new FUICommandList);

	PluginCommands->MapAction(
		FNNPluginManagerCommands::Get().PluginAction,
		FExecuteAction::CreateRaw(this, &FNNPluginManagerModule::OnClickedPluginButton),
		FCanExecuteAction());

	UToolMenus::RegisterStartupCallback(FSimpleMulticastDelegate::FDelegate::CreateRaw(this, &FNNPluginManagerModule::RegisterMenus));
}

void FNNPluginManagerModule::ShutdownModule()
{
	UToolMenus::UnRegisterStartupCallback(this);

	UToolMenus::UnregisterOwner(this);

	FNNPluginManagerStyle::Shutdown();

	FNNPluginManagerCommands::Unregister();
}

void FNNPluginManagerModule::OnClickedPluginButton()
{
	TObjectPtr<UEditorUtilitySubsystem> editorUtilitySubsystem = GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();
	TObjectPtr<UEditorUtilityWidgetBlueprint> main = LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, PLUGIN_MANAGER::MAIN_WIDGET_PATH);
	if (main)
		editorUtilitySubsystem->SpawnAndRegisterTab(main);
	else
	{
		FText dialogText = FText::Format(
			LOCTEXT("PluginButtonDialogText", "유효하지 않은 위젯 경로 : {0}"),
			FText::FromString(PLUGIN_MANAGER::MAIN_WIDGET_PATH)
		);
		FMessageDialog::Open(EAppMsgType::Ok, dialogText);
	}
}

void FNNPluginManagerModule::RegisterMenus()
{
	FToolMenuOwnerScoped OwnerScoped(this);

	{
		UToolMenu* Menu = UToolMenus::Get()->ExtendMenu("LevelEditor.MainMenu.Window");
		{
			FToolMenuSection& Section = Menu->FindOrAddSection("WindowLayout");
			Section.AddMenuEntryWithCommandList(FNNPluginManagerCommands::Get().PluginAction, PluginCommands);
		}
	}

	{
		UToolMenu* ToolbarMenu = UToolMenus::Get()->ExtendMenu("LevelEditor.LevelEditorToolBar.PlayToolBar");
		{
			FToolMenuSection& Section = ToolbarMenu->FindOrAddSection("PluginTools");
			{
				FToolMenuEntry& Entry = Section.AddEntry(FToolMenuEntry::InitToolBarButton(FNNPluginManagerCommands::Get().PluginAction));
				Entry.SetCommandList(PluginCommands);
			}
		}
	}
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FNNPluginManagerModule, NNPluginManager)