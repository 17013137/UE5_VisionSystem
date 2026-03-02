#pragma once

#include "NNPluginManagerCore.h"
#include "Modules/ModuleManager.h"

class FToolBarBuilder;
class FMenuBuilder;

class FNNPluginManagerModule : public IModuleInterface
{
public:
	void StartupModule() override;
	void ShutdownModule() override;
	
	void OnClickedPluginButton();
	
private:

	void RegisterMenus();


private:
	TSharedPtr<class FUICommandList> PluginCommands;
};
