#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "Sound/SoundWaveProcedural.h"
#include "Sound/SoundEffectSubmix.h"
#include "Delegates/Delegate.h"
#include "NNVoiceSubsystem.generated.h"

class USoundSubmix;
class USoundEffectSubmixPreset;
class UNNVoiceEffectBase;
namespace Audio { class FAudioCaptureSynth; }
class USoundWaveProcedural;
class UAudioComponent;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCapturedVoiceData, const TArray<uint8>&, RawPCM);

UENUM(BlueprintType)
enum class ENNVoicePreset : uint8
{
	Off UMETA(DisplayName="Off"),
	Radio UMETA(DisplayName="Radio"),
	Horror UMETA(DisplayName="Horror"),
	Robot UMETA(DisplayName="Robot"),
};

USTRUCT(BlueprintType)
struct FNNVoiceAudioDevice
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="NNVoice")
	FString Id;

	UPROPERTY(BlueprintReadOnly, Category="NNVoice")
	FString Name;
};

UCLASS()
class NNVOICESYSTEM_API UNNVoiceSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category="NNVoice|VOIP")
	USoundSubmix* GetOrCreateVoiceSubmix();

	UFUNCTION(BlueprintCallable, Category="NNVoice|VOIP")
	void RouteAllTalkersToVoiceSubmix(bool bEnableSpatialization = true);

	UFUNCTION(BlueprintCallable, Category="NNVoice|VOIP")
	void ClearEffects();

	UFUNCTION(BlueprintCallable, Category="NNVoice|Effect")
	void ApplyPreset(ENNVoicePreset Preset);

	UFUNCTION(BlueprintCallable, Category="NNVoice|Record")
	void StartRecordVoiceSubmix(float ExpectedDurationSec = 10.0f);

	UFUNCTION(BlueprintCallable, Category="NNVoice|Capture")
	bool StartMicrophoneCapture();

	UFUNCTION(BlueprintCallable, Category="NNVoice|Capture")
	void StopMicrophoneCapture();

protected:
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;
private:
	UFUNCTION()
	UNNVoiceEffectBase* GetOrCreateEffect(ENNVoicePreset Preset);

	UFUNCTION()
	void BuildEffectChain(UNNVoiceEffectBase* Effect);

	UPROPERTY(Transient)
	TObjectPtr<USoundSubmix> VoiceSubmix;

	UPROPERTY(Transient)
	TMap<ENNVoicePreset, TObjectPtr<UNNVoiceEffectBase>> EffectPresets;

	UPROPERTY(Transient)
	TObjectPtr<class UNNVoiceManager> VoiceManager;

	ENNVoicePreset CurrentPreset = ENNVoicePreset::Off;
};
