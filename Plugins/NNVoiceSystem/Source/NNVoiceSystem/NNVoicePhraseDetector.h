#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "NNVoicePhraseDetector.generated.h"

UCLASS()
class NNVOICESYSTEM_API UNNVoicePhraseDetector : public UObject
{
    GENERATED_BODY()

public:
    UNNVoicePhraseDetector();

    UFUNCTION()
    void Initialize(int32 InSampleRate = 48000, bool bEnable = false, float InSpeechThreshold = 0.02f, float InSilenceSeconds = 0.5f);

    UFUNCTION()
    void Reset();

    UFUNCTION()
    void SetEnabled(bool bEnable);

    UFUNCTION()
    void SetThresholds(float InSpeechThreshold, float InSilenceSeconds);

    void ProcessInt16Buffer(const TArray<int16>& Int16Buffer, float RMS);

    DECLARE_MULTICAST_DELEGATE_OneParam(FOnPhraseCompleted, const TArray<int16>& /*RecordingSamples*/);
    FOnPhraseCompleted OnPhraseCompleted;

private:
    int32 SampleRate = 48000;
    float SpeechThreshold = 0.02f;
    float SilenceThresholdSeconds = 0.5f;
    bool bEnablePhraseDetection = false;
    float SilenceAccumSeconds = 0.0f;
    bool bInSpeech = false;
    TArray<int16> RecordingSamples;
};
