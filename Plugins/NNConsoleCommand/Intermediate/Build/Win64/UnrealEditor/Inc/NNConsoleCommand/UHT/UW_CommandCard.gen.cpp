// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNConsoleCommand/Public/UW_CommandCard.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeUW_CommandCard() {}
// Cross Module References
	NNCONSOLECOMMAND_API UClass* Z_Construct_UClass_UUW_CommandCard();
	NNCONSOLECOMMAND_API UClass* Z_Construct_UClass_UUW_CommandCard_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UButton_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UEditableText_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UImage_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UUserWidget();
	UPackage* Z_Construct_UPackage__Script_NNConsoleCommand();
// End Cross Module References
	DEFINE_FUNCTION(UUW_CommandCard::execOnClicked_Execute)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnClicked_Execute();
		P_NATIVE_END;
	}
	void UUW_CommandCard::StaticRegisterNativesUUW_CommandCard()
	{
		UClass* Class = UUW_CommandCard::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnClicked_Execute", &UUW_CommandCard::execOnClicked_Execute },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UW_CommandCard.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UUW_CommandCard, nullptr, "OnClicked_Execute", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UUW_CommandCard);
	UClass* Z_Construct_UClass_UUW_CommandCard_NoRegister()
	{
		return UUW_CommandCard::StaticClass();
	}
	struct Z_Construct_UClass_UUW_CommandCard_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_et_Parameter_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_et_Parameter;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_txt_CommandName_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_txt_CommandName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_btn_Excute_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_btn_Excute;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_img_Dimmed_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_img_Dimmed;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UUW_CommandCard_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UUserWidget,
		(UObject* (*)())Z_Construct_UPackage__Script_NNConsoleCommand,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UUW_CommandCard_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UUW_CommandCard_OnClicked_Execute, "OnClicked_Execute" }, // 2261277449
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUW_CommandCard_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "UW_CommandCard.h" },
		{ "ModuleRelativePath", "Public/UW_CommandCard.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_et_Parameter_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UW_CommandCard.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_et_Parameter = { "et_Parameter", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUW_CommandCard, et_Parameter), Z_Construct_UClass_UEditableText_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_et_Parameter_MetaData), Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_et_Parameter_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_txt_CommandName_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UW_CommandCard.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_txt_CommandName = { "txt_CommandName", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUW_CommandCard, txt_CommandName), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_txt_CommandName_MetaData), Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_txt_CommandName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_btn_Excute_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UW_CommandCard.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_btn_Excute = { "btn_Excute", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUW_CommandCard, btn_Excute), Z_Construct_UClass_UButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_btn_Excute_MetaData), Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_btn_Excute_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_img_Dimmed_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UW_CommandCard.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_img_Dimmed = { "img_Dimmed", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUW_CommandCard, img_Dimmed), Z_Construct_UClass_UImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_img_Dimmed_MetaData), Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_img_Dimmed_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UUW_CommandCard_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_et_Parameter,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_txt_CommandName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_btn_Excute,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUW_CommandCard_Statics::NewProp_img_Dimmed,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UUW_CommandCard_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UUW_CommandCard>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UUW_CommandCard_Statics::ClassParams = {
		&UUW_CommandCard::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UUW_CommandCard_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::PropPointers),
		0,
		0x00B010A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::Class_MetaDataParams), Z_Construct_UClass_UUW_CommandCard_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUW_CommandCard_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UUW_CommandCard()
	{
		if (!Z_Registration_Info_UClass_UUW_CommandCard.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UUW_CommandCard.OuterSingleton, Z_Construct_UClass_UUW_CommandCard_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UUW_CommandCard.OuterSingleton;
	}
	template<> NNCONSOLECOMMAND_API UClass* StaticClass<UUW_CommandCard>()
	{
		return UUW_CommandCard::StaticClass();
	}
	UUW_CommandCard::UUW_CommandCard(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UUW_CommandCard);
	UUW_CommandCard::~UUW_CommandCard() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_UW_CommandCard_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_UW_CommandCard_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UUW_CommandCard, UUW_CommandCard::StaticClass, TEXT("UUW_CommandCard"), &Z_Registration_Info_UClass_UUW_CommandCard, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UUW_CommandCard), 485980666U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_UW_CommandCard_h_3348690376(TEXT("/Script/NNConsoleCommand"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_UW_CommandCard_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_UW_CommandCard_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
