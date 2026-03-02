// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Mananger/NNWidgetManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNWidgetManager() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNWidgetManager();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNWidgetManager_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	void UNNWidgetManager::StaticRegisterNativesUNNWidgetManager()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNWidgetManager);
	UClass* Z_Construct_UClass_UNNWidgetManager_NoRegister()
	{
		return UNNWidgetManager::StaticClass();
	}
	struct Z_Construct_UClass_UNNWidgetManager_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNWidgetManager_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNWidgetManager_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNWidgetManager_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Gameplay/Mananger/NNWidgetManager.h" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNWidgetManager.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNWidgetManager_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNWidgetManager>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNWidgetManager_Statics::ClassParams = {
		&UNNWidgetManager::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNWidgetManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNWidgetManager_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UNNWidgetManager()
	{
		if (!Z_Registration_Info_UClass_UNNWidgetManager.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNWidgetManager.OuterSingleton, Z_Construct_UClass_UNNWidgetManager_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNWidgetManager.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNWidgetManager>()
	{
		return UNNWidgetManager::StaticClass();
	}
	UNNWidgetManager::UNNWidgetManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNWidgetManager);
	UNNWidgetManager::~UNNWidgetManager() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNWidgetManager_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNWidgetManager_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UNNWidgetManager, UNNWidgetManager::StaticClass, TEXT("UNNWidgetManager"), &Z_Registration_Info_UClass_UNNWidgetManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNWidgetManager), 3884778060U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNWidgetManager_h_550993113(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNWidgetManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNWidgetManager_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
