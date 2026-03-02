#include "NNVoiceCaptureManager.h"
#include "AudioCaptureCore.h"
#include "Async/Async.h"
#include "NNVoiceSystem.h"

UNNVoiceCaptureManager::UNNVoiceCaptureManager()
    : Capture(nullptr)
    , bProcessScheduled(false)
{
}

bool UNNVoiceCaptureManager::StartCapture(int32 SampleRate, int32 NumChannels, int32 BufferSize)
{
    if (IsCapturing())
        return false;

    Capture = MakeUnique<Audio::FAudioCapture>();

    Audio::FAudioCaptureDeviceParams Params{};
    Params.NumInputChannels = NumChannels;
    Params.SampleRate = SampleRate;

    TWeakObjectPtr<UNNVoiceCaptureManager> WeakThis(this);

    Audio::FOnAudioCaptureFunction OnCapture = [WeakThis](const void* AudioData, int32 NumFrames, int32 NumChannels,
                   int32 InSampleRate, double StreamTime, bool bOverFlow)
    {
        if (!WeakThis.IsValid())
            return;
        WeakThis->AppendMonoToBufferAndSchedule(AudioData, NumFrames, NumChannels, InSampleRate, StreamTime, bOverFlow);
    };

    if (!Capture->OpenAudioCaptureStream(Params, MoveTemp(OnCapture), BufferSize))
    {
        UE_LOG(LogNNVoice, Warning, TEXT("Failed to open audio capture stream (CaptureManager)"));
        Capture.Reset();
        return false;
    }

    Capture->StartStream();
    return true;
}

void UNNVoiceCaptureManager::StopCapture()
{
    if (!IsCapturing())
        return;

    Capture->AbortStream();
    Capture.Reset();

    {
        FScopeLock Lock(&CaptureCriticalSection);
        AudioCaptureData.Reset();
        bProcessScheduled = false;
    }
}

bool UNNVoiceCaptureManager::IsCapturing() const
{
    return Capture && Capture->IsCapturing();
}

void UNNVoiceCaptureManager::AppendMonoToBufferAndSchedule(const void* AudioData, int32 NumFrames, int32 NumChannels, int32 SampleRate, double StreamTime, bool bOverFlow)
{
    const float* InPtr = static_cast<const float*>(AudioData);

    TArray<float> MonoBuffer;
    MonoBuffer.SetNumUninitialized(NumFrames);

    for (int32 f = 0; f < NumFrames; ++f)
    {
        float Sum = 0.f;
        for (int32 c = 0; c < NumChannels; ++c)
        {
            Sum += InPtr[f * NumChannels + c];
        }
        MonoBuffer[f] = Sum / NumChannels;
    }

    {
        FScopeLock Lock(&CaptureCriticalSection);

        int32 Index = AudioCaptureData.AddUninitialized(MonoBuffer.Num());
        FMemory::Memcpy(AudioCaptureData.GetData() + Index,
                        MonoBuffer.GetData(),
                        MonoBuffer.Num() * sizeof(float));

        if (!bProcessScheduled)
        {
            bProcessScheduled = true;

            TWeakObjectPtr<UNNVoiceCaptureManager> WeakThis(this);

            AsyncTask(ENamedThreads::GameThread, [WeakThis]()
            {
                if (!WeakThis.IsValid())
                    return;

                WeakThis->PollAudioCapture();
            });
        }
    }
}

void UNNVoiceCaptureManager::PollAudioCapture()
{
    TArray<float> FloatBuffer;
    {
        FScopeLock Lock(&CaptureCriticalSection);

        if (AudioCaptureData.Num() > 0)
        {
            FloatBuffer = MoveTemp(AudioCaptureData);
            AudioCaptureData.Reset();
        }

        bProcessScheduled = false;
    }

    if (FloatBuffer.Num() == 0)
        return;

    OnFloatBufferReady.Broadcast(FloatBuffer);
}

void UNNVoiceCaptureManager::PollAudioCapturePublic()
{
    // Forward to internal PollAudioCapture implementation
    PollAudioCapture();
}
