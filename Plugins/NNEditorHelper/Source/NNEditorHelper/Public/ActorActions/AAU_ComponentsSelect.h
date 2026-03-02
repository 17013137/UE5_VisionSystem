#pragma once

#include "NNEditorHelperCore.h"
#include "ActorActionUtility.h"
#include "AAU_ComponentsSelect.generated.h"

UCLASS()
class NNEDITORHELPER_API UAAU_ComponentsSelect : public UActorActionUtility
{
	GENERATED_BODY()
public:
	UFUNCTION(CallInEditor, meta = (DisplayName = "컴포넌트 다중 선택"))
	void SelectAllComponents(UPARAM(DisplayName = "선택할 컴포넌트 타입") const TArray<TSubclassOf<UActorComponent>>& _SelectClass);
};
