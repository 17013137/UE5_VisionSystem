#include "NNVoicePhraseDetector.h"
#include "NNVoiceSystem.h"

UNNVoicePhraseDetector::UNNVoicePhraseDetector()
    : SampleRate(48000)
    , SpeechThreshold(0.02f)
    , SilenceThresholdSeconds(0.5f)
    , bEnablePhraseDetection(false)
    , SilenceAccumSeconds(0.f)
    , bInSpeech(false)
{
}

void UNNVoicePhraseDetector::Initialize(int32 InSampleRate, bool bEnable, float InSpeechThreshold, float InSilenceSeconds)
{
    SampleRate = InSampleRate > 0 ? InSampleRate : 48000;
    SetThresholds(InSpeechThreshold, InSilenceSeconds);
    SetEnabled(bEnable);
}

void UNNVoicePhraseDetector::Reset()
{
    SilenceAccumSeconds = 0.0f;
    bInSpeech = false;
    RecordingSamples.Reset();
}

void UNNVoicePhraseDetector::SetEnabled(bool bEnable)
{
    bEnablePhraseDetection = bEnable;
}

void UNNVoicePhraseDetector::SetThresholds(float InSpeechThreshold, float InSilenceSeconds)
{
    SpeechThreshold = InSpeechThreshold;
    SilenceThresholdSeconds = InSilenceSeconds;
}

void UNNVoicePhraseDetector::ProcessInt16Buffer(const TArray<int16>& Int16Buffer, float RMS)
{
    if (!bEnablePhraseDetection)
        return;

    const int32 NumSamples = Int16Buffer.Num();
    if (NumSamples == 0)
        return;

    const float BufferDuration = (SampleRate > 0) ? (static_cast<float>(NumSamples) / static_cast<float>(SampleRate)) : 0.f;

    // Start of speech
    if (!bInSpeech && RMS > SpeechThreshold)
    {
        bInSpeech = true;
        RecordingSamples.Reset();
        SilenceAccumSeconds = 0.f;
    }

    if (bInSpeech)
    {
        RecordingSamples.Append(Int16Buffer);

        if (RMS < SpeechThreshold)
        {
            SilenceAccumSeconds += BufferDuration;

            if (SilenceAccumSeconds >= SilenceThresholdSeconds)
            {
                // Completed phrase
                OnPhraseCompleted.Broadcast(RecordingSamples);
                bInSpeech = false;
                SilenceAccumSeconds = 0.f;
                RecordingSamples.Reset();
            }
        }
        else
        {
            SilenceAccumSeconds = 0.f;
        }
    }
}
