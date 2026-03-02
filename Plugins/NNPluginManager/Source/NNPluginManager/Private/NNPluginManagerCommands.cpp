#include "NNPluginManagerCommands.h"

#define LOCTEXT_NAMESPACE "FNNPluginManagerModule"

void FNNPluginManagerCommands::RegisterCommands()
{
	UI_COMMAND(PluginAction, "NNPluginManager", "Execute NNPluginManager action", EUserInterfaceActionType::Button, FInputChord());
}

#undef LOCTEXT_NAMESPACE
