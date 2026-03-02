// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNConsoleCommand/Public/EUW_ConsoleCommand.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEUW_ConsoleCommand() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityComboBoxString_NoRegister();
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityScrollBox_NoRegister();
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityWidget();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
	NNCONSOLECOMMAND_API UClass* Z_Construct_UClass_UEUW_ConsoleCommand();
	NNCONSOLECOMMAND_API UClass* Z_Construct_UClass_UEUW_ConsoleCommand_NoRegister();
	NNCONSOLECOMMAND_API UClass* Z_Construct_UClass_UUW_CommandCard_NoRegister();
	SLATECORE_API UEnum* Z_Construct_UEnum_SlateCore_ESelectInfo();
	UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNConsoleCommand();
// End Cross Module References
	DEFINE_FUNCTION(UEUW_ConsoleCommand::execOnChangeSelect)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param__SelectedItem);
		P_GET_PROPERTY(FByteProperty,Z_Param__SelectionType);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnChangeSelect(Z_Param__SelectedItem,ESelectInfo::Type(Z_Param__SelectionType));
		P_NATIVE_END;
	}
	void UEUW_ConsoleCommand::StaticRegisterNativesUEUW_ConsoleCommand()
	{
		UClass* Class = UEUW_ConsoleCommand::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnChangeSelect", &UEUW_ConsoleCommand::execOnChangeSelect },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics
	{
		struct EUW_ConsoleCommand_eventOnChangeSelect_Parms
		{
			FString _SelectedItem;
			TEnumAsByte<ESelectInfo::Type> _SelectionType;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp__SelectedItem;
		static const UECodeGen_Private::FBytePropertyParams NewProp__SelectionType;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::NewProp__SelectedItem = { "_SelectedItem", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(EUW_ConsoleCommand_eventOnChangeSelect_Parms, _SelectedItem), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::NewProp__SelectionType = { "_SelectionType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(EUW_ConsoleCommand_eventOnChangeSelect_Parms, _SelectionType), Z_Construct_UEnum_SlateCore_ESelectInfo, METADATA_PARAMS(0, nullptr) }; // 1154398966
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::NewProp__SelectedItem,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::NewProp__SelectionType,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEUW_ConsoleCommand, nullptr, "OnChangeSelect", nullptr, nullptr, Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::PropPointers), sizeof(Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::EUW_ConsoleCommand_eventOnChangeSelect_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::EUW_ConsoleCommand_eventOnChangeSelect_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UEUW_ConsoleCommand);
	UClass* Z_Construct_UClass_UEUW_ConsoleCommand_NoRegister()
	{
		return UEUW_ConsoleCommand::StaticClass();
	}
	struct Z_Construct_UClass_UEUW_ConsoleCommand_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_cb_Category_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_cb_Category;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_sb_CommandList_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_sb_CommandList;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_txt_CurrentCategory_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_txt_CurrentCategory;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_commandCardClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_commandCardClass;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_consoleCommandData_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_consoleCommandData;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UEUW_ConsoleCommand_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEditorUtilityWidget,
		(UObject* (*)())Z_Construct_UPackage__Script_NNConsoleCommand,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UEUW_ConsoleCommand_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UEUW_ConsoleCommand_OnChangeSelect, "OnChangeSelect" }, // 1046715938
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_ConsoleCommand_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "EUW_ConsoleCommand.h" },
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_cb_Category_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_cb_Category = { "cb_Category", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_ConsoleCommand, cb_Category), Z_Construct_UClass_UEditorUtilityComboBoxString_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_cb_Category_MetaData), Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_cb_Category_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_sb_CommandList_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_sb_CommandList = { "sb_CommandList", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_ConsoleCommand, sb_CommandList), Z_Construct_UClass_UEditorUtilityScrollBox_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_sb_CommandList_MetaData), Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_sb_CommandList_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_txt_CurrentCategory_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_txt_CurrentCategory = { "txt_CurrentCategory", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_ConsoleCommand, txt_CurrentCategory), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_txt_CurrentCategory_MetaData), Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_txt_CurrentCategory_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_commandCardClass_MetaData[] = {
		{ "AllowPrivateAccess", "TRUE" },
		{ "Category", "UEUW_ConsoleCommand" },
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_commandCardClass = { "commandCardClass", nullptr, (EPropertyFlags)0x0044000000010015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_ConsoleCommand, commandCardClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUW_CommandCard_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_commandCardClass_MetaData), Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_commandCardClass_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_consoleCommandData_MetaData[] = {
		{ "AllowPrivateAccess", "TRUE" },
		{ "Category", "UEUW_ConsoleCommand" },
		{ "ModuleRelativePath", "Public/EUW_ConsoleCommand.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_consoleCommandData = { "consoleCommandData", nullptr, (EPropertyFlags)0x0040000000010015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_ConsoleCommand, consoleCommandData), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_consoleCommandData_MetaData), Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_consoleCommandData_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UEUW_ConsoleCommand_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_cb_Category,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_sb_CommandList,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_txt_CurrentCategory,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_commandCardClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_ConsoleCommand_Statics::NewProp_consoleCommandData,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UEUW_ConsoleCommand_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEUW_ConsoleCommand>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UEUW_ConsoleCommand_Statics::ClassParams = {
		&UEUW_ConsoleCommand::StaticClass,
		"Editor",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UEUW_ConsoleCommand_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::PropPointers),
		0,
		0x00B010A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::Class_MetaDataParams), Z_Construct_UClass_UEUW_ConsoleCommand_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_ConsoleCommand_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UEUW_ConsoleCommand()
	{
		if (!Z_Registration_Info_UClass_UEUW_ConsoleCommand.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEUW_ConsoleCommand.OuterSingleton, Z_Construct_UClass_UEUW_ConsoleCommand_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UEUW_ConsoleCommand.OuterSingleton;
	}
	template<> NNCONSOLECOMMAND_API UClass* StaticClass<UEUW_ConsoleCommand>()
	{
		return UEUW_ConsoleCommand::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UEUW_ConsoleCommand);
	UEUW_ConsoleCommand::~UEUW_ConsoleCommand() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_EUW_ConsoleCommand_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_EUW_ConsoleCommand_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UEUW_ConsoleCommand, UEUW_ConsoleCommand::StaticClass, TEXT("UEUW_ConsoleCommand"), &Z_Registration_Info_UClass_UEUW_ConsoleCommand, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEUW_ConsoleCommand), 3114333015U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_EUW_ConsoleCommand_h_3446709938(TEXT("/Script/NNConsoleCommand"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_EUW_ConsoleCommand_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_EUW_ConsoleCommand_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
