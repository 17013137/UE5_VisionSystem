#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "HAL/CriticalSection.h"
#include "NNVoiceCaptureManager.generated.h"

namespace Audio { class FAudioCapture; }

UCLASS()
class NNVOICESYSTEM_API UNNVoiceCaptureManager : public UObject
{
    GENERATED_BODY()

public:
    UNNVoiceCaptureManager();

    bool StartCapture(int32 SampleRate, int32 NumChannels = 1, int32 BufferSize = 1024);
    void StopCapture();
    bool IsCapturing() const;

    DECLARE_MULTICAST_DELEGATE_OneParam(FOnFloatBufferReady, const TArray<float>& /*FloatBuffer*/);
    FOnFloatBufferReady OnFloatBufferReady;

    void PollAudioCapturePublic();

private:
    TUniquePtr<Audio::FAudioCapture> Capture;
    FCriticalSection CaptureCriticalSection;
    TArray<float> AudioCaptureData;
    bool bProcessScheduled = false;

    void AppendMonoToBufferAndSchedule(const void* AudioData, int32 NumFrames, int32 NumChannels, int32 SampleRate, double StreamTime, bool bOverFlow);
    void PollAudioCapture();
};
