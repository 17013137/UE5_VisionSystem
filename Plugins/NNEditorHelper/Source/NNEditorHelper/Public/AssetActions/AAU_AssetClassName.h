#pragma once

#include "NNEditorHelperCore.h"
#include "AssetActionUtility.h"
#include "AAU_AssetClassName.generated.h"

UCLASS()
class NNEDITORHELPER_API UAAU_AssetClassName : public UAssetActionUtility
{
	GENERATED_BODY()
public:
	UAAU_AssetClassName(const FObjectInitializer& _Init);

	UFUNCTION(CallInEditor, category = "디버깅", meta = (DisplayName = "에셋 클래스 확인"))
	void CheckAssetClassName();
};
