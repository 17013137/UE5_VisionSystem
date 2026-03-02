#pragma once
#include "CoreMinimal.h"
#include "NNVoiceEffectBase.h"
#include "NNVoiceEffectRobot.generated.h"

UCLASS()
class NNVOICESYSTEM_API UNNVoiceEffectRobot : public UNNVoiceEffectBase
{
	GENERATED_BODY()
public:
	virtual void Build(class UNNVoiceSubsystem* Subsystem) override;
};
