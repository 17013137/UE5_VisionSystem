#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "NNVoiceModulator.generated.h"

class USoundSubmix;
class UAudioComponent;
class USoundEffectSubmixPreset;

UCLASS(BlueprintType)
class NNVOICESYSTEM_API UNNVoiceModulator : public UObject
{
    GENERATED_BODY()

public:
    UNNVoiceModulator();

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator", meta=(WorldContext="WorldContextObject"))
    static UNNVoiceModulator* CreateVoiceModulator(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator")
    void CreateManagedSubmix();

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator")
    void DestroyManagedSubmix();

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator")
    void AttachAudioComponentToSubmix(UAudioComponent* AudioComp, float SendLevel = 1.0f);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator")
    void AddSubmixEffectPreset(USoundEffectSubmixPreset* Preset);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator")
    void ClearSubmixEffects();

    UFUNCTION(BlueprintCallable, Category="NNVoice|Modulator")
    void SetWetLevel(float InWet);

protected:
    UPROPERTY(Transient)
    USoundSubmix* ManagedSubmix;

    UPROPERTY(Transient)
    TArray<TObjectPtr<USoundEffectSubmixPreset>> AppliedPresets;

    UPROPERTY(Transient)
    float WetLevel = 1.0f;
};
