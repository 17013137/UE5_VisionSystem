// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Scene/NNSceneBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNSceneBase() {}
// Cross Module References
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNSceneBase();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNSceneBase_NoRegister();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNStateBase();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_USampleScene();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_USampleScene_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	void UNNSceneBase::StaticRegisterNativesUNNSceneBase()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNSceneBase);
	UClass* Z_Construct_UClass_UNNSceneBase_NoRegister()
	{
		return UNNSceneBase::StaticClass();
	}
	struct Z_Construct_UClass_UNNSceneBase_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNSceneBase_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UNNStateBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneBase_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNSceneBase_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Gameplay/Scene/NNSceneBase.h" },
		{ "ModuleRelativePath", "Gameplay/Scene/NNSceneBase.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNSceneBase_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNSceneBase>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNSceneBase_Statics::ClassParams = {
		&UNNSceneBase::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneBase_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNSceneBase_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UNNSceneBase()
	{
		if (!Z_Registration_Info_UClass_UNNSceneBase.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNSceneBase.OuterSingleton, Z_Construct_UClass_UNNSceneBase_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNSceneBase.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNSceneBase>()
	{
		return UNNSceneBase::StaticClass();
	}
	UNNSceneBase::UNNSceneBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNSceneBase);
	UNNSceneBase::~UNNSceneBase() {}
	void USampleScene::StaticRegisterNativesUSampleScene()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(USampleScene);
	UClass* Z_Construct_UClass_USampleScene_NoRegister()
	{
		return USampleScene::StaticClass();
	}
	struct Z_Construct_UClass_USampleScene_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_USampleScene_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UNNSceneBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USampleScene_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_USampleScene_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Gameplay/Scene/NNSceneBase.h" },
		{ "ModuleRelativePath", "Gameplay/Scene/NNSceneBase.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_USampleScene_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USampleScene>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_USampleScene_Statics::ClassParams = {
		&USampleScene::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USampleScene_Statics::Class_MetaDataParams), Z_Construct_UClass_USampleScene_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_USampleScene()
	{
		if (!Z_Registration_Info_UClass_USampleScene.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USampleScene.OuterSingleton, Z_Construct_UClass_USampleScene_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_USampleScene.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<USampleScene>()
	{
		return USampleScene::StaticClass();
	}
	USampleScene::USampleScene(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(USampleScene);
	USampleScene::~USampleScene() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Scene_NNSceneBase_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Scene_NNSceneBase_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UNNSceneBase, UNNSceneBase::StaticClass, TEXT("UNNSceneBase"), &Z_Registration_Info_UClass_UNNSceneBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNSceneBase), 164326144U) },
		{ Z_Construct_UClass_USampleScene, USampleScene::StaticClass, TEXT("USampleScene"), &Z_Registration_Info_UClass_USampleScene, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USampleScene), 1226119665U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Scene_NNSceneBase_h_2591133652(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Scene_NNSceneBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Scene_NNSceneBase_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
