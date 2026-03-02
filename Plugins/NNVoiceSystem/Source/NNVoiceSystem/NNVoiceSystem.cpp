#include "NNVoiceSystem.h"
#include "Modules/ModuleManager.h"
#include "Engine/Engine.h"
#include "Engine/GameInstance.h"
#include "HAL/IConsoleManager.h"
#include "VoiceChat.h"

DEFINE_LOG_CATEGORY(LogNNVoice);

#define LOCTEXT_NAMESPACE "FNNVoiceSystemModule"

static void NN_Voice_DebugCmd(const TArray<FString>& Args)
{
	if (IVoiceChat* VC = IVoiceChat::Get())
	{
		UE_LOG(LogNNVoice, Log, TEXT("NNVoice: VoiceChat backend=%s Initialized=%d Enabled=%d"),
		   *VC->GetModularFeatureName().ToString(), VC->IsInitialized(), VC->IsConnected());
	}
	else
	{
		UE_LOG(LogNNVoice, Warning, TEXT("NNVoice: VoiceChat interface not available"));
	}
}


static FAutoConsoleCommand NN_Voice_Debug(
	TEXT("nns.voice.debug"),
	TEXT("Print voice chat backend state"),
	FConsoleCommandWithArgsDelegate::CreateStatic(&NN_Voice_DebugCmd));

void FNNVoiceSystemModule::StartupModule()
{
}

void FNNVoiceSystemModule::ShutdownModule()
{
}
#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FNNVoiceSystemModule, NNVoiceSystem);
