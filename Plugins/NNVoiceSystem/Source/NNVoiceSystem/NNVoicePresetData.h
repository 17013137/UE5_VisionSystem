#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Sound/SoundEffectSubmix.h"
#include "NNVoicePresetData.generated.h"

UCLASS(BlueprintType)
class NNVOICESYSTEM_API UNNVoicePresetData : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, Category = "Preset")
    TArray<TObjectPtr<USoundEffectSubmixPreset>> SubmixEffects;

    UPROPERTY(EditAnywhere, Category = "Preset")
    float PitchMultiplier = 1.0f;

    UPROPERTY(EditAnywhere, Category = "Preset")
    bool bUsePitchShift = false;
};
