#include "NNVoiceEffectDataDriven.h"
#include "AudioMixerBlueprintLibrary.h"
#include "NNVoiceSystem/NNVoicePresetData.h"
#include "NNVoiceSystem/NNVoiceSubsystem.h"
#include "Sound/SoundSubmix.h"

void UNNVoiceEffectDataDriven::Build(UNNVoiceSubsystem* Subsystem)
{
    USoundSubmix* Submix = Subsystem->GetOrCreateVoiceSubmix();
    if (!Submix) return;

    UAudioMixerBlueprintLibrary::ClearSubmixEffects(Subsystem->GetWorld(), Submix);

    if (PresetData)
    {
        for (USoundEffectSubmixPreset* Preset : PresetData->SubmixEffects)
        {
            if (Preset)
            {
                UAudioMixerBlueprintLibrary::AddSubmixEffect(Subsystem->GetWorld(), Submix, Preset);
            }
        }
    }
}
