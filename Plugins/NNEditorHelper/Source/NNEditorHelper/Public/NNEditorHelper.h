#pragma once

#include "NNEditorHelperCore.h"
#include "Modules/ModuleManager.h"

class FNNEditorHelperModule : public IModuleInterface
{
public:
	void StartupModule() override;
	void ShutdownModule() override;
};
