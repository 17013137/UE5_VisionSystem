#pragma once

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Containers/Queue.h"
#include "NNVoiceNetworkComponent.generated.h"

class USoundWaveProcedural;
class UAudioComponent;
class FSocket;
class FUdpSocketReceiver;
class UNNVoiceNetworkAdapter;

UCLASS(ClassGroup=(NNVoice), meta=(BlueprintSpawnableComponent))
class NNVOICESYSTEM_API UNNVoiceNetworkComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    UNNVoiceNetworkComponent();

    UFUNCTION(BlueprintCallable, Category="NNVoice|Network")
    bool StartListening(int32 Port = 10000, int32 InSampleRate = 48000, int32 InNumChannels = 1);

    UFUNCTION(BlueprintCallable, Category="NNVoice|Network")
    void StopListening();

protected:
    virtual void BeginDestroy() override;

private:
    UPROPERTY(Transient)
    TObjectPtr<class UNNVoiceNetworkAdapter> NetworkAdapter = nullptr;

    TWeakObjectPtr<USoundWaveProcedural> ProcSound;
    TWeakObjectPtr<UAudioComponent> AudioComp;

    TQueue<TArray<uint8>, EQueueMode::Mpsc>* PacketQueue = nullptr;
    FTimerHandle DrainTimerHandle;
    float DrainInterval = 0.02f;

    int32 SampleRate = 48000;
    int32 NumChannels = 1;

    void DrainPacketQueue();

    UFUNCTION()
    void HandleAudioFinished();
};
