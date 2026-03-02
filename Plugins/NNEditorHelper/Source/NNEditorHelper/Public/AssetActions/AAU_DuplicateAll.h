#pragma once

#include "NNEditorHelperCore.h"
#include "AssetActionUtility.h"
#include "IAssetTools.h"
#include "AAU_DuplicateAll.generated.h"

UCLASS()
class NNEDITORHELPER_API UAAU_DuplicateAll : public UAssetActionUtility
{
	GENERATED_BODY()
public:
	UAAU_DuplicateAll();

	UFUNCTION(CallInEditor, meta = (DisplayName = "전체복사"))
	void ExecuteDuplicateAll(UPARAM(DisplayName = "대상 경로") const FDirectoryPath& _TargetDirectory);

private:
	template<class ASSET_CLASS>
	TArray<ASSET_CLASS*> GetSelectedAssetsOfClass(const TArray<UObject*>& _SelectedAssets)
	{
		TArray<ASSET_CLASS*> result{};
		result.Reserve(_SelectedAssets.Num());

		for (auto asset : _SelectedAssets)
		{
			if (auto duplicateAsset = Cast<ASSET_CLASS>(asset))
				result.Emplace(duplicateAsset);
		}
		return result;
	}

	void GetTargetAssets(const TArray<UObject*>& _SrcAssets, TArray<UObject*>& _TargetAssets);

	UFUNCTION()
	void OnCopyComplete(bool _bSuccess, const TArray<FAssetRenameData>& _AllCopiedAssets);
};
