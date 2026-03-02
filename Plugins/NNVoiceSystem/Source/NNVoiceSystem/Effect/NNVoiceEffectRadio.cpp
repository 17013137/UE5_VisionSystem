#include "NNVoiceEffectRadio.h"
#include "AudioMixerBlueprintLibrary.h"
#include "NNVoiceSystem/NNVoiceSubsystem.h"
#include "Sound/SoundSubmix.h"

void UNNVoiceEffectRadio::Build(UNNVoiceSubsystem* Subsystem)
{
	USoundSubmix* Submix = Subsystem->GetOrCreateVoiceSubmix();
	if (!Submix) return;

	UAudioMixerBlueprintLibrary::ClearSubmixEffects(Subsystem->GetWorld(), Submix);

	// Attach optional presets (set these in editor) to approximate a radio-style timbre
	if (RadioFilterPreset)
	{
		UAudioMixerBlueprintLibrary::AddSubmixEffect(Subsystem->GetWorld(), Submix, RadioFilterPreset);
	}
	if (RadioEQPreset)
	{
		UAudioMixerBlueprintLibrary::AddSubmixEffect(Subsystem->GetWorld(), Submix, RadioEQPreset);
	}
	if (RadioDistortionPreset)
	{
		UAudioMixerBlueprintLibrary::AddSubmixEffect(Subsystem->GetWorld(), Submix, RadioDistortionPreset);
	}
}
