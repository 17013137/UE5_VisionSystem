// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Mananger/NNSceneManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNSceneManager() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNSceneManager();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNSceneManager_NoRegister();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNStateMachine_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	DEFINE_FUNCTION(UNNSceneManager::execAdditionalLevel_LoadComplete)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AdditionalLevel_LoadComplete();
		P_NATIVE_END;
	}
	void UNNSceneManager::StaticRegisterNativesUNNSceneManager()
	{
		UClass* Class = UNNSceneManager::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AdditionalLevel_LoadComplete", &UNNSceneManager::execAdditionalLevel_LoadComplete },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Mananger/NNSceneManager.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNSceneManager, nullptr, "AdditionalLevel_LoadComplete", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNSceneManager);
	UClass* Z_Construct_UClass_UNNSceneManager_NoRegister()
	{
		return UNNSceneManager::StaticClass();
	}
	struct Z_Construct_UClass_UNNSceneManager_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SceneState_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SceneState;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNSceneManager_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneManager_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UNNSceneManager_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UNNSceneManager_AdditionalLevel_LoadComplete, "AdditionalLevel_LoadComplete" }, // 23835051
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneManager_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNSceneManager_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Gameplay/Mananger/NNSceneManager.h" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNSceneManager.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNSceneManager_Statics::NewProp_SceneState_MetaData[] = {
		{ "ModuleRelativePath", "Gameplay/Mananger/NNSceneManager.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UNNSceneManager_Statics::NewProp_SceneState = { "SceneState", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNNSceneManager, SceneState), Z_Construct_UClass_UNNStateMachine_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneManager_Statics::NewProp_SceneState_MetaData), Z_Construct_UClass_UNNSceneManager_Statics::NewProp_SceneState_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UNNSceneManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNSceneManager_Statics::NewProp_SceneState,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNSceneManager_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNSceneManager>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNSceneManager_Statics::ClassParams = {
		&UNNSceneManager::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UNNSceneManager_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneManager_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNSceneManager_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNSceneManager_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UNNSceneManager()
	{
		if (!Z_Registration_Info_UClass_UNNSceneManager.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNSceneManager.OuterSingleton, Z_Construct_UClass_UNNSceneManager_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNSceneManager.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNSceneManager>()
	{
		return UNNSceneManager::StaticClass();
	}
	UNNSceneManager::UNNSceneManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNSceneManager);
	UNNSceneManager::~UNNSceneManager() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNSceneManager_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNSceneManager_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UNNSceneManager, UNNSceneManager::StaticClass, TEXT("UNNSceneManager"), &Z_Registration_Info_UClass_UNNSceneManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNSceneManager), 1907837110U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNSceneManager_h_916173658(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNSceneManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNSceneManager_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
