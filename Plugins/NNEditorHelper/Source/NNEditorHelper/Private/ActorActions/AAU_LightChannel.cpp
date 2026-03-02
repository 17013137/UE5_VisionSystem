#include "ActorActions/AAU_LightChannel.h"
#include "Subsystems/EditorActorSubsystem.h"

void UAAU_LightChannel::SetLightingChannelAll(const FLightingChannels& _LightChannel)
{
	if (!GEditor->GetEditorWorldContext().World()) return;

	// 에디터 액터 서브시스템 획득
	UEditorActorSubsystem* actorSubsystem = GEditor->GetEditorSubsystem<UEditorActorSubsystem>();
	if (!actorSubsystem) return;

	// 현재 선택된 레벨 액터들 가져오기
	TArray<AActor*> selectedActors{ actorSubsystem->GetSelectedLevelActors() };

	for (auto actor : selectedActors)
	{
		// 액터의 모든 컴포넌트 수집
		TArray<UActorComponent*> components{};
		actor->GetComponents(components);

		for (auto comp : components)
		{
			if (UPrimitiveComponent* primComp = Cast<UPrimitiveComponent>(comp))
			{
				// 라이팅 채널 설정
				primComp->LightingChannels = _LightChannel;
				// 렌더 상태 갱신 요청
				primComp->MarkRenderStateDirty();
			}
		}
	}

	// 변경된 내용을 뷰포트에 즉시 반영
	GEditor->RedrawAllViewports();
}