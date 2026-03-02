#pragma once
#include "CoreMinimal.h"
#include "NNVoiceEffectBase.h"
#include "NNVoiceEffectHorror.generated.h"

UCLASS()
class NNVOICESYSTEM_API UNNVoiceEffectHorror : public UNNVoiceEffectBase
{
	GENERATED_BODY()
public:
	virtual void Build(class UNNVoiceSubsystem* Subsystem) override;
};
