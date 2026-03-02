// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNEditorHelper/Public/ActorActions/AAU_ComponentsSelect.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAAU_ComponentsSelect() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UActorActionUtility();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent_NoRegister();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_ComponentsSelect();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_ComponentsSelect_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNEditorHelper();
// End Cross Module References
	DEFINE_FUNCTION(UAAU_ComponentsSelect::execSelectAllComponents)
	{
		P_GET_TARRAY_REF(TSubclassOf<UActorComponent> ,Z_Param_Out__SelectClass);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SelectAllComponents(Z_Param_Out__SelectClass);
		P_NATIVE_END;
	}
	void UAAU_ComponentsSelect::StaticRegisterNativesUAAU_ComponentsSelect()
	{
		UClass* Class = UAAU_ComponentsSelect::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SelectAllComponents", &UAAU_ComponentsSelect::execSelectAllComponents },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics
	{
		struct AAU_ComponentsSelect_eventSelectAllComponents_Parms
		{
			TArray<TSubclassOf<UActorComponent> > _SelectClass;
		};
		static const UECodeGen_Private::FClassPropertyParams NewProp__SelectClass_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp__SelectClass_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp__SelectClass;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass_Inner = { "_SelectClass", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UActorComponent_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass_MetaData[] = {
		{ "DisplayName", "\xec\x84\xa0\xed\x83\x9d\xed\x95\xa0 \xec\xbb\xb4\xed\x8f\xac\xeb\x84\x8c\xed\x8a\xb8 \xed\x83\x80\xec\x9e\x85" },
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass = { "_SelectClass", nullptr, (EPropertyFlags)0x0014000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAU_ComponentsSelect_eventSelectAllComponents_Parms, _SelectClass), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass_MetaData), Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::NewProp__SelectClass,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "DisplayName", "\xec\xbb\xb4\xed\x8f\xac\xeb\x84\x8c\xed\x8a\xb8 \xeb\x8b\xa4\xec\xa4\x91 \xec\x84\xa0\xed\x83\x9d" },
		{ "ModuleRelativePath", "Public/ActorActions/AAU_ComponentsSelect.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAAU_ComponentsSelect, nullptr, "SelectAllComponents", nullptr, nullptr, Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::AAU_ComponentsSelect_eventSelectAllComponents_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::AAU_ComponentsSelect_eventSelectAllComponents_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAAU_ComponentsSelect);
	UClass* Z_Construct_UClass_UAAU_ComponentsSelect_NoRegister()
	{
		return UAAU_ComponentsSelect::StaticClass();
	}
	struct Z_Construct_UClass_UAAU_ComponentsSelect_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAAU_ComponentsSelect_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorActionUtility,
		(UObject* (*)())Z_Construct_UPackage__Script_NNEditorHelper,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_ComponentsSelect_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UAAU_ComponentsSelect_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAAU_ComponentsSelect_SelectAllComponents, "SelectAllComponents" }, // 2862283004
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_ComponentsSelect_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAAU_ComponentsSelect_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "ActorActions/AAU_ComponentsSelect.h" },
		{ "ModuleRelativePath", "Public/ActorActions/AAU_ComponentsSelect.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAAU_ComponentsSelect_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAAU_ComponentsSelect>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAAU_ComponentsSelect_Statics::ClassParams = {
		&UAAU_ComponentsSelect::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_ComponentsSelect_Statics::Class_MetaDataParams), Z_Construct_UClass_UAAU_ComponentsSelect_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UAAU_ComponentsSelect()
	{
		if (!Z_Registration_Info_UClass_UAAU_ComponentsSelect.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAAU_ComponentsSelect.OuterSingleton, Z_Construct_UClass_UAAU_ComponentsSelect_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAAU_ComponentsSelect.OuterSingleton;
	}
	template<> NNEDITORHELPER_API UClass* StaticClass<UAAU_ComponentsSelect>()
	{
		return UAAU_ComponentsSelect::StaticClass();
	}
	UAAU_ComponentsSelect::UAAU_ComponentsSelect(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAAU_ComponentsSelect);
	UAAU_ComponentsSelect::~UAAU_ComponentsSelect() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_ComponentsSelect_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_ComponentsSelect_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAAU_ComponentsSelect, UAAU_ComponentsSelect::StaticClass, TEXT("UAAU_ComponentsSelect"), &Z_Registration_Info_UClass_UAAU_ComponentsSelect, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAAU_ComponentsSelect), 2020498989U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_ComponentsSelect_h_2089807239(TEXT("/Script/NNEditorHelper"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_ComponentsSelect_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_ComponentsSelect_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
