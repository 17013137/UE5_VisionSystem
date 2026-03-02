#pragma once

#include "NNConsoleCommandCore.h"
#include "Modules/ModuleManager.h"

class FNNConsoleCommandModule : public IModuleInterface
{
public:
	void StartupModule() override;
	void ShutdownModule() override;
};
