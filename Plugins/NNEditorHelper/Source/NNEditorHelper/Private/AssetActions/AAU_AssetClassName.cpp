#include "AssetActions/AAU_AssetClassName.h"
#include "EditorUtilityLibrary.h"

UAAU_AssetClassName::UAAU_AssetClassName(const FObjectInitializer& _Init)
{
	SupportedClasses.Add(UObject::StaticClass());
}

void UAAU_AssetClassName::CheckAssetClassName()
{
	TArray<UObject*> selectedAssets{ UEditorUtilityLibrary::GetSelectedAssets() };

	for (auto asset : selectedAssets)
	{
		FAssetData assetData{ asset };
		NNLOG(Warning, TEXT("%s : %s"), *assetData.AssetName.ToString(), *assetData.AssetClassPath.GetAssetName().ToString());
	}
}
