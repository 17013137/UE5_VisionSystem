#include "NNVoiceSubsystem.h"
#include "NNVoiceSystem.h"
#include "AudioMixerBlueprintLibrary.h"
#include "NNVoiceManager.h"
#include "NNVoicePresetData.h"
#include "Effect/NNVoiceEffectHorror.h"
#include "Effect/NNVoiceEffectRadio.h"
#include "Effect/NNVoiceEffectRobot.h"
#include "Sound/SoundWave.h"
#include "Kismet/GameplayStatics.h"
#include "Components/AudioComponent.h"
#include "NNVoiceSystem/NNVoiceBlueprintLibrary.h"

#if PLATFORM_WINDOWS
#include "Windows/AllowWindowsPlatformTypes.h"
#include <mmdeviceapi.h>
#include <functiondiscoverykeys_devpkey.h>
#include "Windows/HideWindowsPlatformTypes.h"
#endif

static USoundSubmix* CreateSubmix(UObject* Outer, const FName Name)
{
	USoundSubmix* Submix = NewObject<USoundSubmix>(Outer, USoundSubmix::StaticClass(), Name, RF_Transient);
	return Submix;
}

void UNNVoiceSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);

	GetOrCreateVoiceSubmix();
	RouteAllTalkersToVoiceSubmix(true);

	// Create voice manager and initialize it
	VoiceManager = NewObject<UNNVoiceManager>(this);
	if (VoiceManager)
	{
		VoiceManager->Initialize(this);
	}
}

void UNNVoiceSubsystem::Deinitialize()
{
	if (VoiceManager)
	{
		VoiceManager->Deinitialize();
		VoiceManager = nullptr;
	}

	ClearEffects();
	Super::Deinitialize();
}

USoundSubmix* UNNVoiceSubsystem::GetOrCreateVoiceSubmix()
{
	if (nullptr == VoiceSubmix)
	{
		VoiceSubmix = CreateSubmix(this, TEXT("NNVoiceSubmix"));
	}
	return VoiceSubmix;
}

void UNNVoiceSubsystem::ClearEffects()
{
	if (VoiceSubmix)
	{
		if (UWorld* pWorld = GetWorld())
		{
			UAudioMixerBlueprintLibrary::ClearSubmixEffects(pWorld, VoiceSubmix);
		}
		VoiceSubmix = nullptr;
	}

	EffectPresets.Empty();
}

void UNNVoiceSubsystem::RouteAllTalkersToVoiceSubmix(bool bEnableSpatialization)
{
	USoundSubmix* TargetSubmix = GetOrCreateVoiceSubmix();

#if WITH_EDITOR
	UE_LOG(LogNNVoice, Log, TEXT("NNVoice: Routing VOIPTalkers to VoiceSubmix=%p"), TargetSubmix);
#endif

	UWorld* World = GetWorld();
	if (!World)
	{
		return;
	}

	int32 Count = 0;

	// Iterate UAudioComponent instances directly - cheaper than scanning all UObject instances
	for (TObjectIterator<UAudioComponent> It; It; ++It)
	{
		UAudioComponent* AC = *It;
		if (!AC || AC->GetWorld() != World) continue;
		if (TargetSubmix)
		{
			AC->SetSubmixSend(TargetSubmix, 1.0f);
		}
		++Count;
	}

#if WITH_EDITOR
	UE_LOG(LogNNVoice, Log, TEXT("NNVoice: Routed %d VOIPTalkers (by UAudioComponent)"), Count);
#endif
}

UNNVoiceEffectBase* UNNVoiceSubsystem::GetOrCreateEffect(ENNVoicePreset Preset)
{
	if (EffectPresets.Contains(Preset) && EffectPresets[Preset])
	{
		return EffectPresets[Preset];
	}

	UNNVoiceEffectBase* NewEffect = nullptr;

	FString PresetName;
	switch (Preset)
	{
	case ENNVoicePreset::Radio: PresetName = TEXT("Radio"); break;
	case ENNVoicePreset::Horror: PresetName = TEXT("Horror"); break;
	case ENNVoicePreset::Robot: PresetName = TEXT("Robot"); break;
	case ENNVoicePreset::Off:
	default: PresetName = TEXT(""); break;
	}

	/*if (!PresetName.IsEmpty())
	{
		FString AssetPath = FString::Printf(TEXT("/Game/VoicePresets/%s.%s"), *PresetName, *PresetName);
		UNNVoicePresetData* PresetAsset = LoadObject<UNNVoicePresetData>(nullptr, *AssetPath);
		if (PresetAsset)
		{
			UNNVoiceEffectDataDriven* DataDriven = NewObject<UNNVoiceEffectDataDriven>(this);
			DataDriven->PresetData = PresetAsset;
			NewEffect = DataDriven;
		}
	}*/

	if (!NewEffect)
	{
		switch (Preset)
		{
		case ENNVoicePreset::Radio:
			NewEffect = NewObject<UNNVoiceEffectRadio>(this);
			break;
		case ENNVoicePreset::Horror:
			NewEffect = NewObject<UNNVoiceEffectHorror>(this);
			break;
		case ENNVoicePreset::Robot:
			NewEffect = NewObject<UNNVoiceEffectRobot>(this);
			break;
		case ENNVoicePreset::Off:
		default:
			NewEffect = nullptr;
			break;
		}
	}

	EffectPresets.Add(Preset, NewEffect);
	return NewEffect;
}

void UNNVoiceSubsystem::BuildEffectChain(UNNVoiceEffectBase* Effect)
{
	if (!Effect)
	{
		if (USoundSubmix* Submix = GetOrCreateVoiceSubmix())
		{
			UAudioMixerBlueprintLibrary::ClearSubmixEffects(GetWorld(), Submix);
		}
		return;
	}

	Effect->Build(this);
}

void UNNVoiceSubsystem::ApplyPreset(ENNVoicePreset Preset)
{
	CurrentPreset = Preset;
	BuildEffectChain(GetOrCreateEffect(Preset));
}

void UNNVoiceSubsystem::StartRecordVoiceSubmix(float ExpectedDurationSec)
{
	USoundSubmix* Submix = GetOrCreateVoiceSubmix();
	if (UWorld* World = GetWorld())
	{
		UAudioMixerBlueprintLibrary::StartRecordingOutput(World, ExpectedDurationSec, Submix);
	}
}

bool UNNVoiceSubsystem::StartMicrophoneCapture()
{
	if (VoiceManager)
	{
		return VoiceManager->StartCapture(GetWorld());
	}
	return false;
}

void UNNVoiceSubsystem::StopMicrophoneCapture()
{
	if (VoiceManager)
	{
		VoiceManager->StopCapture();
	}
}
