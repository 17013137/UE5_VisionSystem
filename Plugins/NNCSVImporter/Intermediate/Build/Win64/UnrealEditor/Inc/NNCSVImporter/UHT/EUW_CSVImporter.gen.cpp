// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../../../Plugins/NNCSVImporter/Source/NNCSVImporter/Public/EUW_CSVImporter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEUW_CSVImporter() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityButton_NoRegister();
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityWidget();
	NNCSVIMPORTER_API UClass* Z_Construct_UClass_UEUW_CSVImporter();
	NNCSVIMPORTER_API UClass* Z_Construct_UClass_UEUW_CSVImporter_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNCSVImporter();
// End Cross Module References
	DEFINE_FUNCTION(UEUW_CSVImporter::execOnClicked_Reimport)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnClicked_Reimport();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UEUW_CSVImporter::execOnClicked_Import)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnClicked_Import();
		P_NATIVE_END;
	}
	void UEUW_CSVImporter::StaticRegisterNativesUEUW_CSVImporter()
	{
		UClass* Class = UEUW_CSVImporter::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnClicked_Import", &UEUW_CSVImporter::execOnClicked_Import },
			{ "OnClicked_Reimport", &UEUW_CSVImporter::execOnClicked_Reimport },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/EUW_CSVImporter.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEUW_CSVImporter, nullptr, "OnClicked_Import", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import_Statics::Function_MetaDataParams), Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/EUW_CSVImporter.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEUW_CSVImporter, nullptr, "OnClicked_Reimport", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport_Statics::Function_MetaDataParams), Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UEUW_CSVImporter);
	UClass* Z_Construct_UClass_UEUW_CSVImporter_NoRegister()
	{
		return UEUW_CSVImporter::StaticClass();
	}
	struct Z_Construct_UClass_UEUW_CSVImporter_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_btn_Import_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_btn_Import;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_btn_Reimport_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_btn_Reimport;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UEUW_CSVImporter_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEditorUtilityWidget,
		(UObject* (*)())Z_Construct_UPackage__Script_NNCSVImporter,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UEUW_CSVImporter_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Import, "OnClicked_Import" }, // 424085570
		{ &Z_Construct_UFunction_UEUW_CSVImporter_OnClicked_Reimport, "OnClicked_Reimport" }, // 3163398821
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_CSVImporter_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "EUW_CSVImporter.h" },
		{ "ModuleRelativePath", "Public/EUW_CSVImporter.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Import_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/EUW_CSVImporter.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Import = { "btn_Import", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_CSVImporter, btn_Import), Z_Construct_UClass_UEditorUtilityButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Import_MetaData), Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Import_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Reimport_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/EUW_CSVImporter.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Reimport = { "btn_Reimport", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_CSVImporter, btn_Reimport), Z_Construct_UClass_UEditorUtilityButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Reimport_MetaData), Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Reimport_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UEUW_CSVImporter_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Import,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_CSVImporter_Statics::NewProp_btn_Reimport,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UEUW_CSVImporter_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEUW_CSVImporter>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UEUW_CSVImporter_Statics::ClassParams = {
		&UEUW_CSVImporter::StaticClass,
		"Editor",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UEUW_CSVImporter_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::PropPointers),
		0,
		0x00B010A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::Class_MetaDataParams), Z_Construct_UClass_UEUW_CSVImporter_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_CSVImporter_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UEUW_CSVImporter()
	{
		if (!Z_Registration_Info_UClass_UEUW_CSVImporter.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEUW_CSVImporter.OuterSingleton, Z_Construct_UClass_UEUW_CSVImporter_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UEUW_CSVImporter.OuterSingleton;
	}
	template<> NNCSVIMPORTER_API UClass* StaticClass<UEUW_CSVImporter>()
	{
		return UEUW_CSVImporter::StaticClass();
	}
	UEUW_CSVImporter::UEUW_CSVImporter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UEUW_CSVImporter);
	UEUW_CSVImporter::~UEUW_CSVImporter() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNCSVImporter_Source_NNCSVImporter_Public_EUW_CSVImporter_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNCSVImporter_Source_NNCSVImporter_Public_EUW_CSVImporter_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UEUW_CSVImporter, UEUW_CSVImporter::StaticClass, TEXT("UEUW_CSVImporter"), &Z_Registration_Info_UClass_UEUW_CSVImporter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEUW_CSVImporter), 976628802U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNCSVImporter_Source_NNCSVImporter_Public_EUW_CSVImporter_h_281854945(TEXT("/Script/NNCSVImporter"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNCSVImporter_Source_NNCSVImporter_Public_EUW_CSVImporter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNCSVImporter_Source_NNCSVImporter_Public_EUW_CSVImporter_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
