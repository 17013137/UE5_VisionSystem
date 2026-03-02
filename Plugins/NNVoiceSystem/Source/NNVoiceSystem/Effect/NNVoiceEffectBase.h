#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "NNVoiceEffectBase.generated.h"

class UNNVoiceSubsystem;
class USoundSubmix;
class USourceEffectChain;
class USoundEffectSubmixPreset;

UCLASS(Abstract, Blueprintable, EditInlineNew, DefaultToInstanced)
class NNVOICESYSTEM_API UNNVoiceEffectBase : public UObject
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category="NNVoice|Effect")
	virtual void Build(UNNVoiceSubsystem* Subsystem) PURE_VIRTUAL(UNNVoiceEffectBase::Build,);
};
