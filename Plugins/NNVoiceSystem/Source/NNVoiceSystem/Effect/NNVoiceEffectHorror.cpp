#include "NNVoiceEffectHorror.h"
#include "AudioMixerBlueprintLibrary.h"
#include "NNVoiceSystem/NNVoiceSubsystem.h"
#include "Sound/SoundSubmix.h"

void UNNVoiceEffectHorror::Build(UNNVoiceSubsystem* Subsystem)
{
	USoundSubmix* Submix = Subsystem->GetOrCreateVoiceSubmix();
	if (!Submix) return;

	UAudioMixerBlueprintLibrary::ClearSubmixEffects(Subsystem->GetWorld(), Submix);
}
