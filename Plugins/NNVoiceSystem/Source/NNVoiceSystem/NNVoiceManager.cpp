#include "NNVoiceManager.h"
#include "NNVoiceSystem.h"
#include "NNVoiceCaptureManager.h"
#include "NNVoicePhraseDetector.h"
#include "NNVoiceRecorder.h"
#include "NNVoiceModulator.h"
#include "NNVoiceSystem/NNVoiceBlueprintLibrary.h"
#include "Engine/World.h"
#include "Misc/Paths.h"
#include "Misc/FileHelper.h"
#include "HAL/PlatformFilemanager.h"
#include "Misc/DateTime.h"
#include "Async/Async.h"

void UNNVoiceManager::Initialize(UObject* InOwner)
{
    OwnerObject = InOwner;
    SaveDirectory = FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("VoiceCaptures"));

    // Ensure a capture manager instance exists and bind processing delegate
    if (!CaptureManager)
    {
        CaptureManager = NewObject<UNNVoiceCaptureManager>(this);
        if (CaptureManager)
        {
            TWeakObjectPtr<UNNVoiceManager> WeakThis(this);
            CaptureManager->OnFloatBufferReady.AddLambda([WeakThis](const TArray<float>& FloatBuffer)
            {
                if (!WeakThis.IsValid())
                    return;
                WeakThis->ProcessAudio(FloatBuffer);
            });
        }
    }

    // Create recorder, phrase detector and modulator instances
    if (!Recorder)
    {
        Recorder = NewObject<UNNVoiceRecorder>(this);
    }

    if (!PhraseDetector)
    {
        PhraseDetector = NewObject<UNNVoicePhraseDetector>(this);
        if (PhraseDetector)
        {
            TWeakObjectPtr<UNNVoiceManager> WeakThis(this);
            PhraseDetector->OnPhraseCompleted.AddLambda([WeakThis](const TArray<int16>& RecordingSamples)
            {
                if (!WeakThis.IsValid() || !WeakThis->Recorder)
                    return;
                FString FilePath = WeakThis->Recorder->SaveToWavFile(RecordingSamples, WeakThis->CaptureSettings.SampleRate, WeakThis->SaveDirectory);
                if (!FilePath.IsEmpty())
                {
                    WeakThis->OnPhraseSaved.Broadcast(FilePath);
                }
            });
        }
    }

    if (!Modulator)
    {
        Modulator = NewObject<UNNVoiceModulator>(this);
        if (Modulator)
        {
            Modulator->CreateManagedSubmix();
        }
    }
}

void UNNVoiceManager::Deinitialize()
{
    StopCapture();

    OwnerObject.Reset();

    if (Modulator)
    {
        Modulator->DestroyManagedSubmix();
        Modulator = nullptr;
    }

    PhraseDetector = nullptr;
    Recorder = nullptr;
}

bool UNNVoiceManager::IsCapturing() const
{
    return CaptureManager && CaptureManager->IsCapturing();
}

void UNNVoiceManager::EnablePhraseDetection(bool bEnable, float InSpeechThreshold, float InSilenceSeconds)
{
    if (!PhraseDetector)
    {
        PhraseDetector = NewObject<UNNVoicePhraseDetector>(this);
        if (PhraseDetector)
        {
            TWeakObjectPtr<UNNVoiceManager> WeakThis(this);
            PhraseDetector->OnPhraseCompleted.AddLambda([WeakThis](const TArray<int16>& RecordingSamples)
            {
                if (!WeakThis.IsValid() || !WeakThis->Recorder)
                    return;
                FString FilePath = WeakThis->Recorder->SaveToWavFile(RecordingSamples, WeakThis->CaptureSettings.SampleRate, WeakThis->SaveDirectory);
                if (!FilePath.IsEmpty())
                {
                    WeakThis->OnPhraseSaved.Broadcast(FilePath);
                }
            });
        }
    }

    if (PhraseDetector)
    {
        PhraseDetector->SetThresholds(InSpeechThreshold, InSilenceSeconds);
        PhraseDetector->SetEnabled(bEnable);
    }
}

void UNNVoiceManager::SetSaveDirectory(const FString& InDir)
{
    SaveDirectory = InDir;
}

bool UNNVoiceManager::StartCapture(UWorld* World)
{
    if (IsCapturing())
        return false;

    FNNVoiceCaptureSettings LocalSettings;
    if (UNNVoiceBlueprintLibrary::GetDefaultCaptureDeviceSettings(nullptr, LocalSettings))
    {
        CaptureSettings = LocalSettings;
    }

    CaptureSettings.NumChannels = 1; // 강제 모노

    if (!PhraseDetector)
    {
        EnablePhraseDetection(false);
    }

    if (!CaptureManager)
    {
        CaptureManager = NewObject<UNNVoiceCaptureManager>(this);
        if (CaptureManager)
        {
            TWeakObjectPtr<UNNVoiceManager> WeakThis(this);
            CaptureManager->OnFloatBufferReady.AddLambda([WeakThis](const TArray<float>& FloatBuffer)
            {
                if (!WeakThis.IsValid())
                    return;
                WeakThis->ProcessAudio(FloatBuffer);
            });
        }
    }

    if (!CaptureManager || !CaptureManager->StartCapture(CaptureSettings.SampleRate, CaptureSettings.NumChannels, 1024))
    {
        UE_LOG(LogNNVoice, Warning, TEXT("Failed to start capture via UNNVoiceCaptureManager"));
        return false;
    }

    return true;
}

void UNNVoiceManager::StopCapture()
{
    if (!IsCapturing())
        return;

    if (CaptureManager && CaptureManager->IsCapturing())
    {
        CaptureManager->StopCapture();
        CaptureManager = nullptr;
    }

    if (PhraseDetector)
    {
        PhraseDetector->Reset();
    }
}

void UNNVoiceManager::PollAudioCapture()
{
    if (CaptureManager)
    {
        CaptureManager->PollAudioCapturePublic();
    }
}

void UNNVoiceManager::SaveRecordingToFile()
{
    if (Recorder)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("SaveRecordingToFile() is deprecated; use phrase detection or UNNVoiceRecorder::SaveToWavFile instead."));
    }
    else
    {
        UE_LOG(LogNNVoice, Warning, TEXT("SaveRecordingToFile() called but Recorder not available."));
    }
}

void UNNVoiceManager::ProcessAudio(const TArray<float>& FloatBuffer)
{
    const int32 NumSamples = FloatBuffer.Num();
    if (NumSamples == 0)
        return;

    TArray<int16> Int16Buffer;
    Int16Buffer.SetNumUninitialized(NumSamples);

    for (int32 i = 0; i < NumSamples; ++i)
    {
        Int16Buffer[i] = FMath::Clamp<int32>(FloatBuffer[i] * 32767.f, -32768, 32767);
    }

    double SumSquares = 0.0;
    for (float f : FloatBuffer)
        SumSquares += f * f;

    float RMS = (NumSamples > 0) ? FMath::Sqrt(SumSquares / NumSamples) : 0.0f;
    if (OnProcessVoiceData.IsBound())
    {
        OnProcessVoiceData.Broadcast(TArray<uint8>(reinterpret_cast<uint8*>(Int16Buffer.GetData()), NumSamples * sizeof(int16)), RMS);
    }

    // Phrase detection handled by UNNVoicePhraseDetector
    if (PhraseDetector)
    {
        PhraseDetector->ProcessInt16Buffer(Int16Buffer, RMS);
    }
}