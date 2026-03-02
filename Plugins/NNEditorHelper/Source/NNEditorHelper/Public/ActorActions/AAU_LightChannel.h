#pragma once

#include "NNEditorHelperCore.h"
#include "ActorActionUtility.h"
#include "AAU_LightChannel.generated.h"

UCLASS()
class NNEDITORHELPER_API UAAU_LightChannel : public UActorActionUtility
{
	GENERATED_BODY()
public:
	UFUNCTION(CallInEditor, meta = (DisplayName = "라이팅 채널 변경"))
	void SetLightingChannelAll(UPARAM(DisplayName = "라이트 채널") const FLightingChannels& _LightChannel);
};
