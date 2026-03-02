#pragma once
#include "CoreMinimal.h"
#include "NNVoiceEffectBase.h"
#include "Sound/SoundEffectSubmix.h"
#include "NNVoiceEffectRadio.generated.h"

UCLASS()
class NNVOICESYSTEM_API UNNVoiceEffectRadio : public UNNVoiceEffectBase
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, Instanced, Category="NNVoice|Effect")
    TObjectPtr<USoundEffectSubmixPreset> RadioFilterPreset;

    UPROPERTY(EditAnywhere, Instanced, Category="NNVoice|Effect")
    TObjectPtr<USoundEffectSubmixPreset> RadioEQPreset;

    UPROPERTY(EditAnywhere, Instanced, Category="NNVoice|Effect")
    TObjectPtr<USoundEffectSubmixPreset> RadioDistortionPreset;

    virtual void Build(class UNNVoiceSubsystem* Subsystem) override;
};
