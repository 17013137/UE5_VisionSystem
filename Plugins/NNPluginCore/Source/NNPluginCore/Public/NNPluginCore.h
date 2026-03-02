#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FNNPluginCoreModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
