// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNConsoleCommand/Public/NNConsoleCommandCore.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNConsoleCommandCore() {}
// Cross Module References
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
	NNCONSOLECOMMAND_API UScriptStruct* Z_Construct_UScriptStruct_FConsoleCommandData();
	NNCONSOLECOMMAND_API UScriptStruct* Z_Construct_UScriptStruct_FConsoleCommandList();
	UPackage* Z_Construct_UPackage__Script_NNConsoleCommand();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ConsoleCommandData;
class UScriptStruct* FConsoleCommandData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ConsoleCommandData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ConsoleCommandData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FConsoleCommandData, (UObject*)Z_Construct_UPackage__Script_NNConsoleCommand(), TEXT("ConsoleCommandData"));
	}
	return Z_Registration_Info_UScriptStruct_ConsoleCommandData.OuterSingleton;
}
template<> NNCONSOLECOMMAND_API UScriptStruct* StaticStruct<FConsoleCommandData>()
{
	return FConsoleCommandData::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FConsoleCommandData_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_displayName_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_displayName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_toolTipText_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_toolTipText;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_consoleCommand_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_consoleCommand;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bUseParameter_MetaData[];
#endif
		static void NewProp_bUseParameter_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseParameter;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandData_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FConsoleCommandData>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_displayName_MetaData[] = {
		{ "Category", "Console Command Data" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_displayName = { "displayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FConsoleCommandData, displayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_displayName_MetaData), Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_displayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_toolTipText_MetaData[] = {
		{ "Category", "Console Command Data" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_toolTipText = { "toolTipText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FConsoleCommandData, toolTipText), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_toolTipText_MetaData), Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_toolTipText_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_consoleCommand_MetaData[] = {
		{ "Category", "Console Command Data" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_consoleCommand = { "consoleCommand", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FConsoleCommandData, consoleCommand), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_consoleCommand_MetaData), Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_consoleCommand_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter_MetaData[] = {
		{ "Category", "Console Command Data" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter_SetBit(void* Obj)
	{
		((FConsoleCommandData*)Obj)->bUseParameter = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter = { "bUseParameter", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FConsoleCommandData), &Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter_MetaData), Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FConsoleCommandData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_displayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_toolTipText,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_consoleCommand,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewProp_bUseParameter,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FConsoleCommandData_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_NNConsoleCommand,
		nullptr,
		&NewStructOps,
		"ConsoleCommandData",
		Z_Construct_UScriptStruct_FConsoleCommandData_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::PropPointers),
		sizeof(FConsoleCommandData),
		alignof(FConsoleCommandData),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000011),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FConsoleCommandData_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandData_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FConsoleCommandData()
	{
		if (!Z_Registration_Info_UScriptStruct_ConsoleCommandData.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ConsoleCommandData.InnerSingleton, Z_Construct_UScriptStruct_FConsoleCommandData_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ConsoleCommandData.InnerSingleton;
	}

static_assert(std::is_polymorphic<FConsoleCommandList>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FConsoleCommandList cannot be polymorphic unless super FTableRowBase is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ConsoleCommandList;
class UScriptStruct* FConsoleCommandList::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ConsoleCommandList.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ConsoleCommandList.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FConsoleCommandList, (UObject*)Z_Construct_UPackage__Script_NNConsoleCommand(), TEXT("ConsoleCommandList"));
	}
	return Z_Registration_Info_UScriptStruct_ConsoleCommandList.OuterSingleton;
}
template<> NNCONSOLECOMMAND_API UScriptStruct* StaticStruct<FConsoleCommandList>()
{
	return FConsoleCommandList::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FConsoleCommandList_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_categoryName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_categoryName;
		static const UECodeGen_Private::FStructPropertyParams NewProp_consoleCommands_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_consoleCommands_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_consoleCommands;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandList_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FConsoleCommandList>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_categoryName_MetaData[] = {
		{ "Category", "Console Command List" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_categoryName = { "categoryName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FConsoleCommandList, categoryName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_categoryName_MetaData), Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_categoryName_MetaData) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands_Inner = { "consoleCommands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FConsoleCommandData, METADATA_PARAMS(0, nullptr) }; // 2803718259
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands_MetaData[] = {
		{ "Category", "Console Command List" },
		{ "ModuleRelativePath", "Public/NNConsoleCommandCore.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands = { "consoleCommands", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FConsoleCommandList, consoleCommands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands_MetaData), Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands_MetaData) }; // 2803718259
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FConsoleCommandList_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_categoryName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewProp_consoleCommands,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FConsoleCommandList_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_NNConsoleCommand,
		Z_Construct_UScriptStruct_FTableRowBase,
		&NewStructOps,
		"ConsoleCommandList",
		Z_Construct_UScriptStruct_FConsoleCommandList_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandList_Statics::PropPointers),
		sizeof(FConsoleCommandList),
		alignof(FConsoleCommandList),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000011),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandList_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FConsoleCommandList_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConsoleCommandList_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FConsoleCommandList()
	{
		if (!Z_Registration_Info_UScriptStruct_ConsoleCommandList.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ConsoleCommandList.InnerSingleton, Z_Construct_UScriptStruct_FConsoleCommandList_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ConsoleCommandList.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_NNConsoleCommandCore_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_NNConsoleCommandCore_h_Statics::ScriptStructInfo[] = {
		{ FConsoleCommandData::StaticStruct, Z_Construct_UScriptStruct_FConsoleCommandData_Statics::NewStructOps, TEXT("ConsoleCommandData"), &Z_Registration_Info_UScriptStruct_ConsoleCommandData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FConsoleCommandData), 2803718259U) },
		{ FConsoleCommandList::StaticStruct, Z_Construct_UScriptStruct_FConsoleCommandList_Statics::NewStructOps, TEXT("ConsoleCommandList"), &Z_Registration_Info_UScriptStruct_ConsoleCommandList, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FConsoleCommandList), 1994467677U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_NNConsoleCommandCore_h_892566674(TEXT("/Script/NNConsoleCommand"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_NNConsoleCommandCore_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNConsoleCommand_Source_NNConsoleCommand_Public_NNConsoleCommandCore_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
