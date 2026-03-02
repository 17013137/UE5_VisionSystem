#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "NNVoiceBlueprintLibrary.generated.h"
class USoundWaveProcedural;
struct FNNVoiceAudioDevice;
class USoundEffectSourcePresetChain;

UCLASS()
class NNVOICESYSTEM_API UNNVoiceBlueprintLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category="NNVoice|Simple", meta=(WorldContext="WorldContextObject", ToolTip="Start microphone capture and local playback. Returns true if started."))
    static bool StartVoiceCaptureSimple(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Simple", meta=(WorldContext="WorldContextObject", ToolTip="Stop microphone capture and local playback."))
    static void StopVoiceCaptureSimple(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Simple", meta=(WorldContext="WorldContextObject", ToolTip="Apply 'Radio' voice effect preset."))
    static void ApplyRadioEffectSimple(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Simple", meta=(WorldContext="WorldContextObject", ToolTip="Clear all voice effects."))
    static void ClearVoiceEffectsSimple(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Simple", meta=(WorldContext="WorldContextObject", ToolTip="Start recording the voice submix for ExpectedDurationSec seconds."))
    static void StartRecordingSimple(UObject* WorldContextObject, float ExpectedDurationSec = 10.0f);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Capture", meta=(WorldContext="WorldContextObject", ToolTip="Get default capture device settings (SampleRate/NumChannels)."))
    static bool GetDefaultCaptureDeviceSettings(UObject* WorldContextObject, FNNVoiceCaptureSettings& OutSettings);

    UFUNCTION(BlueprintCallable, Category="NNVoice|AudioDevice", meta=(WorldContext="WorldContextObject", ToolTip="Get available output devices (Id + Name)."))
    static TArray<FNNVoiceAudioDevice> GetAvailableOutputDevices(UObject* WorldContextObject);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Playback", meta=(WorldContext="WorldContextObject", ToolTip="Load a WAV file into a transient USoundWaveProcedural and queue its PCM data. Returns the created SoundWaveProcedural."))
    static USoundWaveProcedural* LoadWavFileToProceduralSound(UObject* WorldContextObject, const FString& FilePath);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Playback", meta=(WorldContext="WorldContextObject", ToolTip="Play a WAV file and optionally route its audio to a Submix. Returns the spawned AudioComponent."))
    static UAudioComponent* PlayWavFileWithSubmix(UObject* WorldContextObject, const FString& FilePath, USoundSubmix* Submix, float VolumeMultiplier = 1.0f);

    // Stream-play a WAV file reading from disk in chunks to reduce peak memory usage.
    UFUNCTION(BlueprintCallable, Category="NNVoice|Playback", meta=(WorldContext="WorldContextObject", ToolTip="Stream a WAV file from disk to a procedural sound and route to a Submix. Returns the spawned AudioComponent."))
    static UAudioComponent* StreamWavFileToSubmix(UObject* WorldContextObject, const FString& FilePath, USoundSubmix* Submix, float VolumeMultiplier = 1.0f, int32 ChunkSize = 65536);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Effects", meta=(ToolTip="Set pitch multiplier on an AudioComponent immediately."))
    static void SetAudioComponentPitch(UAudioComponent* AudioComponent, float PitchMultiplier);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Effects", meta=(ToolTip="Ramp (smoothly interpolate) an AudioComponent's pitch multiplier to TargetPitch over Duration seconds."))
    static void RampAudioComponentPitch(UAudioComponent* AudioComponent, float TargetPitch, float Duration, float UpdateInterval = 0.02f);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Effects", meta=(ToolTip="Attach a Source Effect preset chain to an AudioComponent (per-source real-time effects, e.g., pitch shifter)."))
    static void SetSourceEffectChainOnAudioComponent(UAudioComponent* AudioComponent, USoundEffectSourcePresetChain* PresetChain);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Effects", meta=(ToolTip="Clear Source Effect preset chain from an AudioComponent."))
    static void ClearSourceEffectChainFromAudioComponent(UAudioComponent* AudioComponent);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Network", meta=(WorldContext="WorldContextObject", ToolTip="Start a simple UDP voice receiver. Assumes raw 16-bit PCM mono frames at SampleRate."))
    static bool StartUdpVoiceReceiver(UObject* WorldContextObject, int32 Port = 10000, int32 SampleRate = 48000, int32 NumChannels = 1);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Network", meta=(ToolTip="Stop the UDP voice receiver started by StartUdpVoiceReceiver."))
    static void StopUdpVoiceReceiver();
};
