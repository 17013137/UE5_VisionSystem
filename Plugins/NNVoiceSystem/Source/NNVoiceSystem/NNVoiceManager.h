#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "NNVoiceManager.generated.h"

namespace Audio { class FAudioCapture; }
class UNNVoiceSubsystem;
class USoundWaveProcedural;
class UAudioComponent;
class USoundSubmix;
class AActor;
class UNNVoiceModulator;
class UNNVoicePhraseDetector;
class UNNVoiceRecorder;

USTRUCT(BlueprintType)
struct FNNVoiceCaptureSettings
{
	GENERATED_BODY()

	UPROPERTY()
	FString DeviceId;

	UPROPERTY()
	FString DeviceName;

	UPROPERTY()
	int32 SampleRate = 48000;

	UPROPERTY()
	int32 NumChannels = 1;

	UPROPERTY()
	int32 BitsPerSample = 16;
};



UCLASS()
class NNVOICESYSTEM_API UNNVoiceManager : public UObject
{
	GENERATED_BODY()
public:
	void Initialize(UObject* InOwner = nullptr);
	void Deinitialize();

	bool StartCapture(UWorld* World = nullptr);
	void StopCapture();

	DECLARE_MULTICAST_DELEGATE_TwoParams(FOnCapturedVoiceData, const TArray<uint8>& /*RawPCM*/, float /*RMS*/);
	FOnCapturedVoiceData OnProcessVoiceData;

	DECLARE_MULTICAST_DELEGATE_OneParam(FOnPhraseSaved, const FString& /*FilePath*/);
	FOnPhraseSaved OnPhraseSaved;

	bool IsCapturing() const;
private:
	void ProcessAudio(const TArray<float>& FloatBuffer);
public:
	void PollAudioCapture();
	void SaveRecordingToFile();
	void EnablePhraseDetection(bool bEnable, float InSpeechThreshold = 0.02f, float InSilenceSeconds = 0.5f);
	void SetSaveDirectory(const FString& InDir);
private:
	TWeakObjectPtr<UObject> OwnerObject;

	UPROPERTY(Transient)
	TObjectPtr<class UNNVoiceCaptureManager> CaptureManager = nullptr;

	UPROPERTY(Transient)
	TObjectPtr<class UNNVoicePhraseDetector> PhraseDetector = nullptr;

	UPROPERTY(Transient)
	TObjectPtr<class UNNVoiceRecorder> Recorder = nullptr;

	UPROPERTY(Transient)
	TObjectPtr<class UNNVoiceModulator> Modulator = nullptr;

	FString SaveDirectory{};

	FNNVoiceCaptureSettings CaptureSettings{};

	TWeakObjectPtr<USoundSubmix> TargetSubmix = nullptr;
};
