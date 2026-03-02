// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNEditorHelper/Public/AssetActions/AAU_AssetClassName.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAAU_AssetClassName() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UAssetActionUtility();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_AssetClassName();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_AssetClassName_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNEditorHelper();
// End Cross Module References
	DEFINE_FUNCTION(UAAU_AssetClassName::execCheckAssetClassName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CheckAssetClassName();
		P_NATIVE_END;
	}
	void UAAU_AssetClassName::StaticRegisterNativesUAAU_AssetClassName()
	{
		UClass* Class = UAAU_AssetClassName::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CheckAssetClassName", &UAAU_AssetClassName::execCheckAssetClassName },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "\xeb\x94\x94\xeb\xb2\x84\xea\xb9\x85" },
		{ "DisplayName", "\xec\x97\x90\xec\x85\x8b \xed\x81\xb4\xeb\x9e\x98\xec\x8a\xa4 \xed\x99\x95\xec\x9d\xb8" },
		{ "ModuleRelativePath", "Public/AssetActions/AAU_AssetClassName.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAAU_AssetClassName, nullptr, "CheckAssetClassName", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAAU_AssetClassName);
	UClass* Z_Construct_UClass_UAAU_AssetClassName_NoRegister()
	{
		return UAAU_AssetClassName::StaticClass();
	}
	struct Z_Construct_UClass_UAAU_AssetClassName_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAAU_AssetClassName_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAssetActionUtility,
		(UObject* (*)())Z_Construct_UPackage__Script_NNEditorHelper,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_AssetClassName_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UAAU_AssetClassName_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAAU_AssetClassName_CheckAssetClassName, "CheckAssetClassName" }, // 2461729885
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_AssetClassName_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAAU_AssetClassName_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "AssetActions/AAU_AssetClassName.h" },
		{ "ModuleRelativePath", "Public/AssetActions/AAU_AssetClassName.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAAU_AssetClassName_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAAU_AssetClassName>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAAU_AssetClassName_Statics::ClassParams = {
		&UAAU_AssetClassName::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_AssetClassName_Statics::Class_MetaDataParams), Z_Construct_UClass_UAAU_AssetClassName_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UAAU_AssetClassName()
	{
		if (!Z_Registration_Info_UClass_UAAU_AssetClassName.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAAU_AssetClassName.OuterSingleton, Z_Construct_UClass_UAAU_AssetClassName_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAAU_AssetClassName.OuterSingleton;
	}
	template<> NNEDITORHELPER_API UClass* StaticClass<UAAU_AssetClassName>()
	{
		return UAAU_AssetClassName::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAAU_AssetClassName);
	UAAU_AssetClassName::~UAAU_AssetClassName() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_AssetClassName_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_AssetClassName_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAAU_AssetClassName, UAAU_AssetClassName::StaticClass, TEXT("UAAU_AssetClassName"), &Z_Registration_Info_UClass_UAAU_AssetClassName, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAAU_AssetClassName), 2965554196U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_AssetClassName_h_2573944724(TEXT("/Script/NNEditorHelper"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_AssetClassName_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_AssetClassName_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
