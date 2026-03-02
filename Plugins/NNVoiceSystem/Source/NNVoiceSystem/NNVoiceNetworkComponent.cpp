#include "NNVoiceNetworkComponent.h"
#include "NNVoiceSystem.h"
#include "NNVoiceNetworkAdapterUDP.h"
#include "Kismet/GameplayStatics.h"
#include "Sound/SoundWaveProcedural.h"
#include "Components/AudioComponent.h"
#include "Async/Async.h"
#include "Engine/World.h"
#include "TimerManager.h"

UNNVoiceNetworkComponent::UNNVoiceNetworkComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
    NetworkAdapter = nullptr;
    SampleRate = 48000;
    NumChannels = 1;
    UActorComponent::SetAutoActivate(false);
}

bool UNNVoiceNetworkComponent::StartListening(int32 Port, int32 InSampleRate, int32 InNumChannels)
{
    if (NetworkAdapter)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceNetworkComponent: already listening"));
        return false;
    }

    SampleRate = InSampleRate;
    NumChannels = InNumChannels;

    // create procedural sound
    USoundWaveProcedural* Sound = NewObject<USoundWaveProcedural>(this);
    if (!Sound)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceNetworkComponent: failed to create procedural sound"));
        return false;
    }

    if (SampleRate > 0) Sound->SetSampleRate(SampleRate);
    Sound->NumChannels = NumChannels;
    Sound->Duration = INDEFINITELY_LOOPING_DURATION;
    Sound->AddToRoot();

    UAudioComponent* AC = nullptr;
    if (GetWorld())
    {
        AC = UGameplayStatics::SpawnSound2D(GetWorld(), Sound, 1.0f);
        if (AC && !AC->IsRegistered()) AC->RegisterComponent();
        if (AC)
        {
            // Bind finish event to clean up root
            AC->OnAudioFinished.AddDynamic(this, &UNNVoiceNetworkComponent::HandleAudioFinished);
            AC->Play(0.0f);
        }
    }

    ProcSound = Sound;
    AudioComp = AC;

    PacketQueue = new TQueue<TArray<uint8>, EQueueMode::Mpsc>();

    // Create default UDP adapter; allows swapping to EOS/Vivox adapters later.
    NetworkAdapter = NewObject<UNNVoiceNetworkAdapterUDP>(this);
    if (!NetworkAdapter)
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceNetworkComponent: failed to create network adapter"));
        if (PacketQueue) { delete PacketQueue; PacketQueue = nullptr; }
        if (ProcSound.IsValid()) ProcSound.Get()->RemoveFromRoot();
        if (AC) { AC->Stop(); AC->DestroyComponent(); }
        return false;
    }

    TWeakObjectPtr<UNNVoiceNetworkComponent> Weakthis(this);
    NetworkAdapter->OnPacketReceived.AddLambda([Weakthis](const TArray<uint8>& Packet)
    {
        if(!Weakthis.IsValid()) return;
        if (!Weakthis->PacketQueue) return;
        TArray<uint8> Copy = Packet;
        Weakthis->PacketQueue->Enqueue(MoveTemp(Copy));
    });

    if (!NetworkAdapter->StartListening(Port, SampleRate, NumChannels))
    {
        UE_LOG(LogNNVoice, Warning, TEXT("NNVoiceNetworkComponent: adapter failed to start listening on port %d"), Port);
        NetworkAdapter = nullptr;
        if (PacketQueue) { delete PacketQueue; PacketQueue = nullptr; }
        if (ProcSound.IsValid()) ProcSound.Get()->RemoveFromRoot();
        if (AC) { AC->Stop(); AC->DestroyComponent(); }
        return false;
    }

    if (GetWorld())
    {
        GetWorld()->GetTimerManager().SetTimer(DrainTimerHandle, this, &UNNVoiceNetworkComponent::DrainPacketQueue, DrainInterval, true);
    }

    UE_LOG(LogNNVoice, Display, TEXT("NNVoiceNetworkComponent: listening on port %d"), Port);
    return true;
}

void UNNVoiceNetworkComponent::StopListening()
{
    // stop drain timer first
    if (GetWorld())
    {
        GetWorld()->GetTimerManager().ClearTimer(DrainTimerHandle);
    }

    if (NetworkAdapter)
    {
        NetworkAdapter->StopListening();
        NetworkAdapter = nullptr;
    }

    // delete packet queue after receiver thread has stopped
    if (PacketQueue)
    {
        delete PacketQueue;
        PacketQueue = nullptr;
    }

    TWeakObjectPtr<USoundWaveProcedural> WeakSound = ProcSound;
    TWeakObjectPtr<UAudioComponent> WeakAC = AudioComp;
    ProcSound = nullptr;
    AudioComp = nullptr;

    AsyncTask(ENamedThreads::GameThread, [WeakSound, WeakAC]() {
        if (WeakAC.IsValid())
        {
            WeakAC->Stop();
            WeakAC->DestroyComponent();
        }
        if (WeakSound.IsValid())
        {
            WeakSound->RemoveFromRoot();
        }
    });

    UE_LOG(LogNNVoice, Display, TEXT("NNVoiceNetworkComponent: stopped"));
}

void UNNVoiceNetworkComponent::BeginDestroy()
{
    StopListening();
    Super::BeginDestroy();
}

void UNNVoiceNetworkComponent::DrainPacketQueue()
{
    if (!PacketQueue) return;

    TArray<uint8> Packet;
    while (PacketQueue->Dequeue(Packet))
    {
        if (ProcSound.IsValid())
        {
            ProcSound.Get()->QueueAudio(Packet.GetData(), Packet.Num());
        }
    }
}

void UNNVoiceNetworkComponent::HandleAudioFinished()
{
    if (ProcSound.IsValid())
    {
        ProcSound.Get()->RemoveFromRoot();
    }
}
