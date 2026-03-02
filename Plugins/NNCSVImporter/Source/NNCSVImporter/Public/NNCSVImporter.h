#pragma once

#include "NNCSVImporterCore.h"
#include "Modules/ModuleManager.h"

class FNNCSVImporterModule : public IModuleInterface
{
public:
	void StartupModule() override;
	void ShutdownModule() override;
};
