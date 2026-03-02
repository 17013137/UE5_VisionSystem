// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNEditorHelper/Public/AssetActions/AAU_DuplicateAll.h"
#include "IAssetTools.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAAU_DuplicateAll() {}
// Cross Module References
	ASSETTOOLS_API UScriptStruct* Z_Construct_UScriptStruct_FAssetRenameData();
	BLUTILITY_API UClass* Z_Construct_UClass_UAssetActionUtility();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDirectoryPath();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_DuplicateAll();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_DuplicateAll_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNEditorHelper();
// End Cross Module References
	DEFINE_FUNCTION(UAAU_DuplicateAll::execOnCopyComplete)
	{
		P_GET_UBOOL(Z_Param__bSuccess);
		P_GET_TARRAY_REF(FAssetRenameData,Z_Param_Out__AllCopiedAssets);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnCopyComplete(Z_Param__bSuccess,Z_Param_Out__AllCopiedAssets);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAAU_DuplicateAll::execExecuteDuplicateAll)
	{
		P_GET_STRUCT_REF(FDirectoryPath,Z_Param_Out__TargetDirectory);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ExecuteDuplicateAll(Z_Param_Out__TargetDirectory);
		P_NATIVE_END;
	}
	void UAAU_DuplicateAll::StaticRegisterNativesUAAU_DuplicateAll()
	{
		UClass* Class = UAAU_DuplicateAll::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ExecuteDuplicateAll", &UAAU_DuplicateAll::execExecuteDuplicateAll },
			{ "OnCopyComplete", &UAAU_DuplicateAll::execOnCopyComplete },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics
	{
		struct FDirectoryPath
		{
			FString Path;
		};

		struct AAU_DuplicateAll_eventExecuteDuplicateAll_Parms
		{
			FDirectoryPath _TargetDirectory;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp__TargetDirectory_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp__TargetDirectory;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::NewProp__TargetDirectory_MetaData[] = {
		{ "DisplayName", "\xeb\x8c\x80\xec\x83\x81 \xea\xb2\xbd\xeb\xa1\x9c" },
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::NewProp__TargetDirectory = { "_TargetDirectory", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAU_DuplicateAll_eventExecuteDuplicateAll_Parms, _TargetDirectory), Z_Construct_UScriptStruct_FDirectoryPath, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::NewProp__TargetDirectory_MetaData), Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::NewProp__TargetDirectory_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::NewProp__TargetDirectory,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "DisplayName", "\xec\xa0\x84\xec\xb2\xb4\xeb\xb3\xb5\xec\x82\xac" },
		{ "ModuleRelativePath", "Public/AssetActions/AAU_DuplicateAll.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAAU_DuplicateAll, nullptr, "ExecuteDuplicateAll", nullptr, nullptr, Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::AAU_DuplicateAll_eventExecuteDuplicateAll_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::AAU_DuplicateAll_eventExecuteDuplicateAll_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics
	{
		struct AAU_DuplicateAll_eventOnCopyComplete_Parms
		{
			bool _bSuccess;
			TArray<FAssetRenameData> _AllCopiedAssets;
		};
		static void NewProp__bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp__bSuccess;
		static const UECodeGen_Private::FStructPropertyParams NewProp__AllCopiedAssets_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp__AllCopiedAssets_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp__AllCopiedAssets;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__bSuccess_SetBit(void* Obj)
	{
		((AAU_DuplicateAll_eventOnCopyComplete_Parms*)Obj)->_bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__bSuccess = { "_bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AAU_DuplicateAll_eventOnCopyComplete_Parms), &Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets_Inner = { "_AllCopiedAssets", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FAssetRenameData, METADATA_PARAMS(0, nullptr) }; // 2337942594
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets = { "_AllCopiedAssets", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAU_DuplicateAll_eventOnCopyComplete_Parms, _AllCopiedAssets), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets_MetaData), Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets_MetaData) }; // 2337942594
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__bSuccess,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::NewProp__AllCopiedAssets,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AssetActions/AAU_DuplicateAll.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAAU_DuplicateAll, nullptr, "OnCopyComplete", nullptr, nullptr, Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::AAU_DuplicateAll_eventOnCopyComplete_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::AAU_DuplicateAll_eventOnCopyComplete_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAAU_DuplicateAll);
	UClass* Z_Construct_UClass_UAAU_DuplicateAll_NoRegister()
	{
		return UAAU_DuplicateAll::StaticClass();
	}
	struct Z_Construct_UClass_UAAU_DuplicateAll_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAAU_DuplicateAll_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAssetActionUtility,
		(UObject* (*)())Z_Construct_UPackage__Script_NNEditorHelper,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_DuplicateAll_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UAAU_DuplicateAll_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAAU_DuplicateAll_ExecuteDuplicateAll, "ExecuteDuplicateAll" }, // 4158060650
		{ &Z_Construct_UFunction_UAAU_DuplicateAll_OnCopyComplete, "OnCopyComplete" }, // 979176746
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_DuplicateAll_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAAU_DuplicateAll_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "AssetActions/AAU_DuplicateAll.h" },
		{ "ModuleRelativePath", "Public/AssetActions/AAU_DuplicateAll.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAAU_DuplicateAll_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAAU_DuplicateAll>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAAU_DuplicateAll_Statics::ClassParams = {
		&UAAU_DuplicateAll::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_DuplicateAll_Statics::Class_MetaDataParams), Z_Construct_UClass_UAAU_DuplicateAll_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UAAU_DuplicateAll()
	{
		if (!Z_Registration_Info_UClass_UAAU_DuplicateAll.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAAU_DuplicateAll.OuterSingleton, Z_Construct_UClass_UAAU_DuplicateAll_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAAU_DuplicateAll.OuterSingleton;
	}
	template<> NNEDITORHELPER_API UClass* StaticClass<UAAU_DuplicateAll>()
	{
		return UAAU_DuplicateAll::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAAU_DuplicateAll);
	UAAU_DuplicateAll::~UAAU_DuplicateAll() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_DuplicateAll_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_DuplicateAll_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAAU_DuplicateAll, UAAU_DuplicateAll::StaticClass, TEXT("UAAU_DuplicateAll"), &Z_Registration_Info_UClass_UAAU_DuplicateAll, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAAU_DuplicateAll), 2273737963U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_DuplicateAll_h_1940395877(TEXT("/Script/NNEditorHelper"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_DuplicateAll_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_AssetActions_AAU_DuplicateAll_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
