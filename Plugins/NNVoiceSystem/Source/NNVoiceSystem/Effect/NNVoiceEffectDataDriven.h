#pragma once

#include "CoreMinimal.h"
#include "NNVoiceEffectBase.h"
#include "NNVoiceEffectDataDriven.generated.h"

class UNNVoicePresetData;

UCLASS()
class NNVOICESYSTEM_API UNNVoiceEffectDataDriven : public UNNVoiceEffectBase
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, Category = "NNVoice|Effect")
    TObjectPtr<UNNVoicePresetData> PresetData;

    virtual void Build(class UNNVoiceSubsystem* Subsystem) override;
};
