#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "NNVoiceRecorder.generated.h"

UCLASS()
class NNVOICESYSTEM_API UNNVoiceRecorder : public UObject
{
    GENERATED_BODY()

public:
    UNNVoiceRecorder();

    UFUNCTION()
    FString SaveToWavFile(const TArray<int16>& Samples, int32 SampleRate, const FString& SaveDirectory, const FString& BaseName = TEXT("SEXY_VOICE"));
};
