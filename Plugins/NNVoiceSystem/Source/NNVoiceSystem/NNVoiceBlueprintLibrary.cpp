#include "NNVoiceBlueprintLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/GameInstance.h"
#include "NNVoiceSystem/NNVoiceManager.h"
#include "NNVoiceSystem/NNVoiceSubsystem.h"
#include "NNVoiceSystem.h"
#include "AudioCaptureCore.h"
#include "Components/AudioComponent.h"
#include "Misc/FileHelper.h"
#include "Sound/SoundWaveProcedural.h"
#include "Misc/Paths.h"
#include "Sound/SoundSubmix.h"
#include "Sound/SoundEffectSource.h"
#include "Async/Async.h"
#include "TimerManager.h"
#include "Engine/World.h"
#include "HAL/PlatformTime.h"
#include "GameFramework/Actor.h"
#include "NNVoiceNetworkComponent.h"
#if PLATFORM_WINDOWS
#include "Windows/AllowWindowsPlatformTypes.h"
#include <mmdeviceapi.h>
#include <functiondiscoverykeys_devpkey.h>
#include "Windows/HideWindowsPlatformTypes.h"
#endif

static UNNVoiceSubsystem* GetVoiceSubsystem(UObject* WorldContextObject)
{
    if (!WorldContextObject) return nullptr;
    UGameInstance* GI = UGameplayStatics::GetGameInstance(WorldContextObject);
    if (!GI)
    {
        if (UWorld* W = WorldContextObject->GetWorld())
        {
            GI = W->GetGameInstance();
        }
    }
    if (!GI) return nullptr;
    return GI->GetSubsystem<UNNVoiceSubsystem>();
}

bool UNNVoiceBlueprintLibrary::StartVoiceCaptureSimple(UObject* WorldContextObject)
{
    if (UNNVoiceSubsystem* Sub = GetVoiceSubsystem(WorldContextObject))
    {
        return Sub->StartMicrophoneCapture();
    }
    return false;
}

void UNNVoiceBlueprintLibrary::StopVoiceCaptureSimple(UObject* WorldContextObject)
{
    if (UNNVoiceSubsystem* Sub = GetVoiceSubsystem(WorldContextObject))
    {
        Sub->StopMicrophoneCapture();
    }
}

void UNNVoiceBlueprintLibrary::ApplyRadioEffectSimple(UObject* WorldContextObject)
{
    if (UNNVoiceSubsystem* Sub = GetVoiceSubsystem(WorldContextObject))
    {
        Sub->ApplyPreset(ENNVoicePreset::Radio);
    }
}

void UNNVoiceBlueprintLibrary::ClearVoiceEffectsSimple(UObject* WorldContextObject)
{
    if (UNNVoiceSubsystem* Sub = GetVoiceSubsystem(WorldContextObject))
    {
        Sub->ApplyPreset(ENNVoicePreset::Off);
    }
}

void UNNVoiceBlueprintLibrary::StartRecordingSimple(UObject* WorldContextObject, float ExpectedDurationSec)
{
    if (UNNVoiceSubsystem* Sub = GetVoiceSubsystem(WorldContextObject))
    {
        Sub->StartRecordVoiceSubmix(ExpectedDurationSec);
    }
}

TArray<FNNVoiceAudioDevice> UNNVoiceBlueprintLibrary::GetAvailableOutputDevices(UObject* WorldContextObject)
{
    TArray<FNNVoiceAudioDevice> Out;
#if PLATFORM_WINDOWS
    HRESULT hr = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    bool bCoInited = SUCCEEDED(hr);
    IMMDeviceEnumerator* pEnum = nullptr;
    hr = CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_ALL, __uuidof(IMMDeviceEnumerator), (void**)&pEnum);
    if (SUCCEEDED(hr) && pEnum)
    {
        IMMDeviceCollection* pCollection = nullptr;
        if (SUCCEEDED(pEnum->EnumAudioEndpoints(eRender, DEVICE_STATE_ACTIVE, &pCollection)) && pCollection)
        {
            UINT count = 0;
            pCollection->GetCount(&count);
            for (UINT i = 0; i < count; ++i)
            {
                IMMDevice* pDevice = nullptr;
                if (SUCCEEDED(pCollection->Item(i, &pDevice)) && pDevice)
                {
                    LPWSTR pDeviceId = nullptr;
                    if (SUCCEEDED(pDevice->GetId(&pDeviceId)) && pDeviceId)
                    {
                        IPropertyStore* pProps = nullptr;
                        if (SUCCEEDED(pDevice->OpenPropertyStore(STGM_READ, &pProps)) && pProps)
                        {
                            PROPVARIANT varName;
                            PropVariantInit(&varName);
                            if (SUCCEEDED(pProps->GetValue(PKEY_Device_FriendlyName, &varName)))
                            {
                                if (varName.vt == VT_LPWSTR && varName.pwszVal)
                                {
                                    FNNVoiceAudioDevice info;
                                    info.Id = FString(pDeviceId);
                                    info.Name = FString(varName.pwszVal);
                                    Out.Add(info);
                                }
                            }
                            PropVariantClear(&varName);
                            pProps->Release();
                        }
                        CoTaskMemFree(pDeviceId);
                    }
                    pDevice->Release();
                }
            }
            pCollection->Release();
        }
        pEnum->Release();
    }
    if (bCoInited)
    {
        CoUninitialize();
    }
#endif
    return Out;
}

bool UNNVoiceBlueprintLibrary::GetDefaultCaptureDeviceSettings(UObject* WorldContextObject, FNNVoiceCaptureSettings& OutSettings)
{
    OutSettings = FNNVoiceCaptureSettings();
    TUniquePtr<Audio::FAudioCaptureSynth> LocalCapture = MakeUnique<Audio::FAudioCaptureSynth>();
    Audio::FCaptureDeviceInfo DevInfo;
    if (!LocalCapture->GetDefaultCaptureDeviceInfo(DevInfo))
    {
        return false;
    }
    OutSettings.DeviceId = DevInfo.DeviceId;
    OutSettings.DeviceName = DevInfo.DeviceName;
    OutSettings.SampleRate = DevInfo.PreferredSampleRate > 0 ? DevInfo.PreferredSampleRate : 48000;
    OutSettings.NumChannels = DevInfo.InputChannels > 0 ? DevInfo.InputChannels : 1;
    OutSettings.BitsPerSample = 16;
    return true;
}

USoundWaveProcedural* UNNVoiceBlueprintLibrary::LoadWavFileToProceduralSound(UObject* WorldContextObject, const FString& FilePath)
{
    if (FilePath.IsEmpty())
    {
        return nullptr;
    }

    TArray<uint8> RawFile;
    if (!FFileHelper::LoadFileToArray(RawFile, *FilePath))
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceBlueprintLibrary: Failed to load WAV file: %s"), *FilePath);
        return nullptr;
    }

    if (RawFile.Num() < 44)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceBlueprintLibrary: WAV file too small: %s"), *FilePath);
        return nullptr;
    }

    const uint8* Data = RawFile.GetData();
    int32 Size = RawFile.Num();

    // Basic RIFF/WAVE check
    if (FMemory::Memcmp(Data, "RIFF", 4) != 0 || FMemory::Memcmp(Data + 8, "WAVE", 4) != 0)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceBlueprintLibrary: Not a valid WAVE file: %s"), *FilePath);
        return nullptr;
    }

    int32 pos = 12; // after RIFF and WAVE
    int16 audioFormat = 1;
    int16 numChannels = 1;
    int32 sampleRate = 48000;
    int16 bitsPerSample = 16;
    int32 dataOffset = -1;
    int32 dataSize = 0;

    while (pos + 8 <= Size)
    {
        if (pos + 8 > Size) break;
        const uint8* ChunkHeader = Data + pos;
        char ChunkId[5] = {0};
        FMemory::Memcpy(ChunkId, ChunkHeader, 4);
        uint32 ChunkSize = (uint32)ChunkHeader[4] | ((uint32)ChunkHeader[5] << 8) | ((uint32)ChunkHeader[6] << 16) | ((uint32)ChunkHeader[7] << 24);

        if (FMemory::Memcmp(ChunkId, "fmt ", 4) == 0)
        {
            if (pos + 8 + 16 <= Size)
            {
                const uint8* fmt = Data + pos + 8;
                audioFormat = (int16)(fmt[0] | (fmt[1] << 8));
                numChannels = (int16)(fmt[2] | (fmt[3] << 8));
                sampleRate = (int32)(fmt[4] | (fmt[5] << 8) | (fmt[6] << 16) | (fmt[7] << 24));
                bitsPerSample = (int16)(fmt[14] | (fmt[15] << 8));
            }
        }
        else if (FMemory::Memcmp(ChunkId, "data", 4) == 0)
        {
            dataOffset = pos + 8;
            dataSize = (int32)ChunkSize;
            break;
        }

        pos += 8 + ChunkSize;
    }

    if (dataOffset < 0 || dataSize <= 0 || dataOffset + dataSize > Size)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceBlueprintLibrary: Failed to find data chunk in WAV: %s"), *FilePath);
        return nullptr;
    }

    UObject* Outer = WorldContextObject ? WorldContextObject : (UObject*)GetTransientPackage();
    USoundWaveProcedural* Sound = NewObject<USoundWaveProcedural>(Outer);
    if (!Sound)
    {
        return nullptr;
    }

    // set sample rate / channels and duration
    if (sampleRate > 0)
    {
        Sound->SetSampleRate(sampleRate);
    }
    Sound->NumChannels = numChannels;
    if (sampleRate > 0 && numChannels > 0 && bitsPerSample > 0)
    {
        float DurationSec = (float)dataSize / (float)(sampleRate * numChannels * (bitsPerSample / 8));
        Sound->Duration = DurationSec;
    }
    else
    {
        Sound->Duration = INDEFINITELY_LOOPING_DURATION;
    }

    // Only support 16-bit PCM for now (matches how recordings are written in this plugin)
    if (bitsPerSample == 16 && audioFormat == 1)
    {
        Sound->QueueAudio(reinterpret_cast<const uint8*>(Data + dataOffset), dataSize);
    }
    else
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceBlueprintLibrary: Unsupported WAV format (bits=%d, fmt=%d): %s"), bitsPerSample, audioFormat, *FilePath);
        return nullptr;
    }

    return Sound;
}

UAudioComponent* UNNVoiceBlueprintLibrary::PlayWavFileWithSubmix(UObject* WorldContextObject, const FString& FilePath, USoundSubmix* Submix, float VolumeMultiplier)
{
    if (FilePath.IsEmpty())
        return nullptr;

    USoundWaveProcedural* SW = LoadWavFileToProceduralSound(WorldContextObject, FilePath);
    UAudioComponent* AC = UGameplayStatics::SpawnSound2D(WorldContextObject, SW, VolumeMultiplier);

    if (Submix)
    {
        AC->SetSubmixSend(Submix, 1.0f);
    }
   
    AC->Play(0.0f);

    SW->AddToRoot();

    if (AC && AC->GetWorld())
    {
        float Delay = (SW->Duration > 0.0f) ? SW->Duration + 0.1f : 5.0f;
        FTimerHandle TimerHandle;
        AC->GetWorld()->GetTimerManager().SetTimer(TimerHandle, FTimerDelegate::CreateLambda([SW]() {
            if (SW)
            {
                SW->RemoveFromRoot();
            }
        }), Delay, false);
    }

    return AC;
}

void UNNVoiceBlueprintLibrary::SetAudioComponentPitch(UAudioComponent* AudioComponent, float PitchMultiplier)
{
    if (!AudioComponent) return;
    AudioComponent->SetPitchMultiplier(PitchMultiplier);
}

void UNNVoiceBlueprintLibrary::RampAudioComponentPitch(UAudioComponent* AudioComponent, float TargetPitch, float Duration, float UpdateInterval)
{
    if (!AudioComponent) return;
    UWorld* World = AudioComponent->GetWorld();
    if (!World || Duration <= 0.0f)
    {
        AudioComponent->SetPitchMultiplier(TargetPitch);
        return;
    }

    TWeakObjectPtr<UAudioComponent> WeakAC(AudioComponent);
    TWeakObjectPtr<UWorld> WeakWorld(World);

    float StartPitch = AudioComponent->PitchMultiplier;
    double StartTime = FPlatformTime::Seconds();
    float Interval = FMath::Max(UpdateInterval, 0.005f);

    // Allocate handle on heap so lambda can clear it
    FTimerHandle* Handle = new FTimerHandle();

    World->GetTimerManager().SetTimer(*Handle, FTimerDelegate::CreateLambda([WeakAC, WeakWorld, StartPitch, TargetPitch, Duration, StartTime, Handle]() mutable
    {
        double Now = FPlatformTime::Seconds();
        float Elapsed = static_cast<float>(Now - StartTime);
        float Alpha = FMath::Clamp(Elapsed / Duration, 0.0f, 1.0f);
        float Value = FMath::Lerp(StartPitch, TargetPitch, Alpha);

        if (WeakAC.IsValid())
        {
            WeakAC.Get()->SetPitchMultiplier(Value);
        }

        if (Alpha >= 1.0f || !WeakWorld.IsValid())
        {
            if (WeakWorld.IsValid())
            {
                WeakWorld.Get()->GetTimerManager().ClearTimer(*Handle);
            }
            delete Handle;
        }

    }), Interval, true);
}

void UNNVoiceBlueprintLibrary::SetSourceEffectChainOnAudioComponent(UAudioComponent* AudioComponent, USoundEffectSourcePresetChain* PresetChain)
{
    if (!AudioComponent) return;
    AudioComponent->SetSourceEffectChain(PresetChain);
}

void UNNVoiceBlueprintLibrary::ClearSourceEffectChainFromAudioComponent(UAudioComponent* AudioComponent)
{
    if (!AudioComponent) return;
    AudioComponent->SetSourceEffectChain(nullptr);
}

// Delegate UDP receiver to NNVoiceNetworkComponent implementation
namespace {
    static TWeakObjectPtr<UNNVoiceNetworkComponent> GNetworkComponent;
    static TWeakObjectPtr<AActor> GNetworkActor;
}

bool UNNVoiceBlueprintLibrary::StartUdpVoiceReceiver(UObject* WorldContextObject, int32 Port, int32 SampleRate, int32 NumChannels)
{
    if (!WorldContextObject) return false;
    if (GNetworkComponent.IsValid()) { UE_LOG(LogNNVoice, Warning, TEXT("UDP voice receiver already running")); return false; }

    UWorld* World = WorldContextObject->GetWorld();
    if (!World) return false;

    // spawn a transient actor to own the component
    FActorSpawnParameters SpawnParams;
    SpawnParams.Name = TEXT("NNVoiceNetworkActor");
    SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
    AActor* Actor = World->SpawnActor<AActor>(AActor::StaticClass(), FTransform::Identity, SpawnParams);
    if (!Actor)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("StartUdpVoiceReceiver: failed to spawn actor"));
        return false;
    }

    UNNVoiceNetworkComponent* Comp = NewObject<UNNVoiceNetworkComponent>(Actor);
    if (!Comp)
    {
        Actor->Destroy();
        return false;
    }

    Actor->AddInstanceComponent(Comp);
    Comp->RegisterComponent();

    if (!Comp->StartListening(Port, SampleRate, NumChannels))
    {
        Comp->DestroyComponent();
        Actor->Destroy();
        return false;
    }

    GNetworkComponent = Comp;
    GNetworkActor = Actor;

    UE_LOG(LogNNVoice, Display, TEXT("StartUdpVoiceReceiver: delegated to NNVoiceNetworkComponent on port %d"), Port);
    return true;
}

void UNNVoiceBlueprintLibrary::StopUdpVoiceReceiver()
{
    if (!GNetworkComponent.IsValid()) return;

    UNNVoiceNetworkComponent* Comp = GNetworkComponent.Get();
    AActor* Actor = GNetworkActor.Get();

    Comp->StopListening();

    if (Actor && Comp)
    {
        Actor->RemoveInstanceComponent(Comp);
    }

    if (Comp)
    {
        Comp->DestroyComponent();
    }

    if (Actor)
    {
        Actor->Destroy();
    }

    GNetworkComponent = nullptr;
    GNetworkActor = nullptr;

    UE_LOG(LogNNVoice, Display, TEXT("StopUdpVoiceReceiver: delegated stop completed"));
}

UAudioComponent* UNNVoiceBlueprintLibrary::StreamWavFileToSubmix(UObject* WorldContextObject, const FString& FilePath, USoundSubmix* Submix, float VolumeMultiplier, int32 ChunkSize)
{
    if (FilePath.IsEmpty())
    {
        return nullptr;
    }

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
    IFileHandle* HeaderHandle = PlatformFile.OpenRead(*FilePath);
    if (!HeaderHandle)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("StreamWavFileToSubmix: Failed to open file: %s"), *FilePath);
        return nullptr;
    }

    int64 FileSize = HeaderHandle->Size();
    int32 HeaderRead = (int32)FMath::Min<int64>(FileSize, 65536);
    TArray<uint8> HeaderBuf;
    HeaderBuf.SetNumUninitialized(HeaderRead);
    HeaderHandle->Seek(0);
    if (!HeaderHandle->Read(HeaderBuf.GetData(), HeaderRead))
    {
        delete HeaderHandle;
        return nullptr;
    }

    if (HeaderRead < 12 || FMemory::Memcmp(HeaderBuf.GetData(), "RIFF", 4) != 0 || FMemory::Memcmp(HeaderBuf.GetData() + 8, "WAVE", 4) != 0)
    {
        delete HeaderHandle;
        UE_LOG(LogNNVoice, Warning, TEXT("StreamWavFileToSubmix: Not a valid WAV file: %s"), *FilePath);
        return nullptr;
    }

    int32 pos = 12;
    int16 audioFormat = 1;
    int16 numChannels = 1;
    int32 sampleRate = 48000;
    int16 bitsPerSample = 16;
    int32 dataOffset = -1;
    int32 dataSize = 0;

    while (pos + 8 <= HeaderRead)
    {
        char ChunkId[5] = {0};
        FMemory::Memcpy(ChunkId, HeaderBuf.GetData() + pos, 4);
        uint32 ChunkSizeVal = (uint32)HeaderBuf[pos + 4] | ((uint32)HeaderBuf[pos + 5] << 8) | ((uint32)HeaderBuf[pos + 6] << 16) | ((uint32)HeaderBuf[pos + 7] << 24);

        if (FMemory::Memcmp(ChunkId, "fmt ", 4) == 0)
        {
            if (pos + 8 + 16 <= HeaderRead)
            {
                const uint8* fmt = HeaderBuf.GetData() + pos + 8;
                audioFormat = (int16)(fmt[0] | (fmt[1] << 8));
                numChannels = (int16)(fmt[2] | (fmt[3] << 8));
                sampleRate = (int32)(fmt[4] | (fmt[5] << 8) | (fmt[6] << 16) | (fmt[7] << 24));
                bitsPerSample = (int16)(fmt[14] | (fmt[15] << 8));
            }
        }
        else if (FMemory::Memcmp(ChunkId, "data", 4) == 0)
        {
            dataOffset = pos + 8;
            dataSize = (int32)ChunkSizeVal;
            break;
        }

        pos += 8 + ChunkSizeVal;
        if (pos >= HeaderRead) break;
    }

    // If data chunk not found in header read, fallback to scanning more of file (read rest of header up to reasonable limit)
    if (dataOffset < 0)
    {
        // try reading more up to 1MB for header
        int32 ExtraRead = (int32)FMath::Min<int64>(FileSize, 1024 * 1024);
        HeaderBuf.SetNumUninitialized(ExtraRead);
        HeaderHandle->Seek(0);
        if (!HeaderHandle->Read(HeaderBuf.GetData(), ExtraRead))
        {
            delete HeaderHandle;
            return nullptr;
        }
        int32 FullRead = ExtraRead;
        pos = 12;
        while (pos + 8 <= FullRead)
        {
            char ChunkId[5] = {0};
            FMemory::Memcpy(ChunkId, HeaderBuf.GetData() + pos, 4);
            uint32 ChunkSizeVal = (uint32)HeaderBuf[pos + 4] | ((uint32)HeaderBuf[pos + 5] << 8) | ((uint32)HeaderBuf[pos + 6] << 16) | ((uint32)HeaderBuf[pos + 7] << 24);
            if (FMemory::Memcmp(ChunkId, "fmt ", 4) == 0)
            {
                if (pos + 8 + 16 <= FullRead)
                {
                    const uint8* fmt = HeaderBuf.GetData() + pos + 8;
                    audioFormat = (int16)(fmt[0] | (fmt[1] << 8));
                    numChannels = (int16)(fmt[2] | (fmt[3] << 8));
                    sampleRate = (int32)(fmt[4] | (fmt[5] << 8) | (fmt[6] << 16) | (fmt[7] << 24));
                    bitsPerSample = (int16)(fmt[14] | (fmt[15] << 8));
                }
            }
            else if (FMemory::Memcmp(ChunkId, "data", 4) == 0)
            {
                dataOffset = pos + 8;
                dataSize = (int32)ChunkSizeVal;
                break;
            }
            pos += 8 + ChunkSizeVal;
            if (pos >= FullRead) break;
        }
    }

    delete HeaderHandle;

    if (dataOffset < 0 || dataSize <= 0)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("StreamWavFileToSubmix: Failed to find data chunk in WAV: %s"), *FilePath);
        return nullptr;
    }

    // Create procedural sound on the game thread
    UObject* Outer = WorldContextObject ? WorldContextObject : (UObject*)GetTransientPackage();
    USoundWaveProcedural* Sound = NewObject<USoundWaveProcedural>(Outer);
    if (!Sound) return nullptr;
    if (sampleRate > 0) Sound->SetSampleRate(sampleRate);
    Sound->NumChannels = numChannels;
    if (sampleRate > 0 && numChannels > 0 && bitsPerSample > 0)
    {
        float DurationSec = (float)dataSize / (float)(sampleRate * numChannels * (bitsPerSample / 8));
        Sound->Duration = DurationSec;
    }
    else
    {
        Sound->Duration = INDEFINITELY_LOOPING_DURATION;
    }

    // Spawn audio component with no initial sound then assign and play
    UAudioComponent* AC = UGameplayStatics::SpawnSound2D(WorldContextObject, nullptr, VolumeMultiplier);
    if (!AC) return nullptr;
    AC->SetSound(Sound);
    if (!AC->IsRegistered()) AC->RegisterComponent();
    if (Submix) AC->SetSubmixSend(Submix, 1.0f);

    // Prevent GC while streaming
    Sound->AddToRoot();
    // Schedule removal of root after duration rather than binding to delegate (avoids delegate API differences between engine versions)
    if (AC && AC->GetWorld())
    {
        float Delay = (Sound->Duration > 0.0f) ? Sound->Duration + 0.1f : 5.0f;
        FTimerHandle TimerHandle;
        AC->GetWorld()->GetTimerManager().SetTimer(TimerHandle, FTimerDelegate::CreateLambda([Sound]() {
            if (Sound) Sound->RemoveFromRoot();
        }), Delay, false);
    }

    AC->Play(0.0f);

    // Stream in background thread
    Async(EAsyncExecution::ThreadPool, [FilePath, dataOffset, dataSize, ChunkSize, Sound]() mutable
    {
        IPlatformFile& PF = FPlatformFileManager::Get().GetPlatformFile();
        IFileHandle* FH = PF.OpenRead(*FilePath);
        if (!FH) return;
        FH->Seek(dataOffset);
        int32 Remaining = dataSize;
        int64 ReadPtr = dataOffset;
        while (Remaining > 0)
        {
            int32 ToRead = FMath::Min<int32>(Remaining, ChunkSize);
            TArray<uint8> Chunk;
            Chunk.SetNumUninitialized(ToRead);
            if (!FH->Read(Chunk.GetData(), ToRead)) break;

            // capture shared ptr to chunk data for game thread
            TArray<uint8> ToQueue = MoveTemp(Chunk);
            TWeakObjectPtr<USoundWaveProcedural> WeakSound(Sound);
            AsyncTask(ENamedThreads::GameThread, [WeakSound, ToQueue]() mutable
            {
                if (WeakSound.IsValid())
                {
                    WeakSound.Get()->QueueAudio(ToQueue.GetData(), ToQueue.Num());
                }
            });

            ReadPtr += ToRead;
            Remaining -= ToRead;
        }
        delete FH;
    });

    return AC;
}
