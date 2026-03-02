// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNPluginManager/Public/UG_PluginCard.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeUG_PluginCard() {}
// Cross Module References
	NNPLUGINMANAGER_API UClass* Z_Construct_UClass_UUG_PluginCard();
	NNPLUGINMANAGER_API UClass* Z_Construct_UClass_UUG_PluginCard_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UButton_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UUserWidget();
	UPackage* Z_Construct_UPackage__Script_NNPluginManager();
// End Cross Module References
	DEFINE_FUNCTION(UUG_PluginCard::execOnClicked_Execute)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnClicked_Execute();
		P_NATIVE_END;
	}
	void UUG_PluginCard::StaticRegisterNativesUUG_PluginCard()
	{
		UClass* Class = UUG_PluginCard::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnClicked_Execute", &UUG_PluginCard::execOnClicked_Execute },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UG_PluginCard.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UUG_PluginCard, nullptr, "OnClicked_Execute", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UUG_PluginCard);
	UClass* Z_Construct_UClass_UUG_PluginCard_NoRegister()
	{
		return UUG_PluginCard::StaticClass();
	}
	struct Z_Construct_UClass_UUG_PluginCard_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_btn_Execute_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_btn_Execute;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_txt_PluginName_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_txt_PluginName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_widgetPath_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_widgetPath;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UUG_PluginCard_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UUserWidget,
		(UObject* (*)())Z_Construct_UPackage__Script_NNPluginManager,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UUG_PluginCard_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UUG_PluginCard_OnClicked_Execute, "OnClicked_Execute" }, // 3096415435
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUG_PluginCard_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "UG_PluginCard.h" },
		{ "ModuleRelativePath", "Public/UG_PluginCard.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_btn_Execute_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UG_PluginCard.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_btn_Execute = { "btn_Execute", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUG_PluginCard, btn_Execute), Z_Construct_UClass_UButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_btn_Execute_MetaData), Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_btn_Execute_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_txt_PluginName_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UG_PluginCard.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_txt_PluginName = { "txt_PluginName", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUG_PluginCard, txt_PluginName), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_txt_PluginName_MetaData), Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_txt_PluginName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_widgetPath_MetaData[] = {
		{ "ModuleRelativePath", "Public/UG_PluginCard.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_widgetPath = { "widgetPath", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUG_PluginCard, widgetPath), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_widgetPath_MetaData), Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_widgetPath_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UUG_PluginCard_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_btn_Execute,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_txt_PluginName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUG_PluginCard_Statics::NewProp_widgetPath,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UUG_PluginCard_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UUG_PluginCard>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UUG_PluginCard_Statics::ClassParams = {
		&UUG_PluginCard::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UUG_PluginCard_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::PropPointers),
		0,
		0x00B010A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::Class_MetaDataParams), Z_Construct_UClass_UUG_PluginCard_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUG_PluginCard_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UUG_PluginCard()
	{
		if (!Z_Registration_Info_UClass_UUG_PluginCard.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UUG_PluginCard.OuterSingleton, Z_Construct_UClass_UUG_PluginCard_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UUG_PluginCard.OuterSingleton;
	}
	template<> NNPLUGINMANAGER_API UClass* StaticClass<UUG_PluginCard>()
	{
		return UUG_PluginCard::StaticClass();
	}
	UUG_PluginCard::UUG_PluginCard(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UUG_PluginCard);
	UUG_PluginCard::~UUG_PluginCard() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_UG_PluginCard_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_UG_PluginCard_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UUG_PluginCard, UUG_PluginCard::StaticClass, TEXT("UUG_PluginCard"), &Z_Registration_Info_UClass_UUG_PluginCard, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UUG_PluginCard), 1961012497U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_UG_PluginCard_h_3993221747(TEXT("/Script/NNPluginManager"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_UG_PluginCard_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_UG_PluginCard_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
