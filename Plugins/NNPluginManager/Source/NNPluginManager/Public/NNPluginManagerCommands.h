#pragma once

#include "NNPluginManagerCore.h"
#include "Framework/Commands/Commands.h"
#include "NNPluginManagerStyle.h"

class FNNPluginManagerCommands : public TCommands<FNNPluginManagerCommands>
{
public:

	FNNPluginManagerCommands()
		: TCommands<FNNPluginManagerCommands>(TEXT("NNPluginManager"), NSLOCTEXT("Contexts", "NNPluginManager", "NNPluginManager Plugin"), NAME_None, FNNPluginManagerStyle::GetStyleSetName())
	{
	}

	void RegisterCommands() override;

public:
	TSharedPtr< FUICommandInfo > PluginAction;
};
