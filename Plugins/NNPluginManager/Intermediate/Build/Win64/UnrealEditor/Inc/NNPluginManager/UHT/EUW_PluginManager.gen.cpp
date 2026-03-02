// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNPluginManager/Public/EUW_PluginManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEUW_PluginManager() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityScrollBox_NoRegister();
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityWidget();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
	NNPLUGINMANAGER_API UClass* Z_Construct_UClass_UEUW_PluginManager();
	NNPLUGINMANAGER_API UClass* Z_Construct_UClass_UEUW_PluginManager_NoRegister();
	NNPLUGINMANAGER_API UClass* Z_Construct_UClass_UUG_PluginCard_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNPluginManager();
// End Cross Module References
	void UEUW_PluginManager::StaticRegisterNativesUEUW_PluginManager()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UEUW_PluginManager);
	UClass* Z_Construct_UClass_UEUW_PluginManager_NoRegister()
	{
		return UEUW_PluginManager::StaticClass();
	}
	struct Z_Construct_UClass_UEUW_PluginManager_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pluginData_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pluginData;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pluginCardClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_pluginCardClass;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_sb_PluginList_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_sb_PluginList;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UEUW_PluginManager_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEditorUtilityWidget,
		(UObject* (*)())Z_Construct_UPackage__Script_NNPluginManager,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_PluginManager_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "EUW_PluginManager.h" },
		{ "ModuleRelativePath", "Public/EUW_PluginManager.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginData_MetaData[] = {
		{ "AllowPrivateAccess", "TRUE" },
		{ "Category", "UEUW_PluginManager" },
		{ "ModuleRelativePath", "Public/EUW_PluginManager.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginData = { "pluginData", nullptr, (EPropertyFlags)0x0040000000010015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_PluginManager, pluginData), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginData_MetaData), Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginData_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginCardClass_MetaData[] = {
		{ "AllowPrivateAccess", "TRUE" },
		{ "Category", "UEUW_PluginManager" },
		{ "ModuleRelativePath", "Public/EUW_PluginManager.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginCardClass = { "pluginCardClass", nullptr, (EPropertyFlags)0x0044000000010015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_PluginManager, pluginCardClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUG_PluginCard_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginCardClass_MetaData), Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginCardClass_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_sb_PluginList_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/EUW_PluginManager.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_sb_PluginList = { "sb_PluginList", nullptr, (EPropertyFlags)0x0044000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UEUW_PluginManager, sb_PluginList), Z_Construct_UClass_UEditorUtilityScrollBox_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_sb_PluginList_MetaData), Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_sb_PluginList_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UEUW_PluginManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginData,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_pluginCardClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEUW_PluginManager_Statics::NewProp_sb_PluginList,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UEUW_PluginManager_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEUW_PluginManager>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UEUW_PluginManager_Statics::ClassParams = {
		&UEUW_PluginManager::StaticClass,
		"Editor",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UEUW_PluginManager_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::PropPointers),
		0,
		0x00B010A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UEUW_PluginManager_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UEUW_PluginManager_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UEUW_PluginManager()
	{
		if (!Z_Registration_Info_UClass_UEUW_PluginManager.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEUW_PluginManager.OuterSingleton, Z_Construct_UClass_UEUW_PluginManager_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UEUW_PluginManager.OuterSingleton;
	}
	template<> NNPLUGINMANAGER_API UClass* StaticClass<UEUW_PluginManager>()
	{
		return UEUW_PluginManager::StaticClass();
	}
	UEUW_PluginManager::UEUW_PluginManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UEUW_PluginManager);
	UEUW_PluginManager::~UEUW_PluginManager() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_EUW_PluginManager_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_EUW_PluginManager_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UEUW_PluginManager, UEUW_PluginManager::StaticClass, TEXT("UEUW_PluginManager"), &Z_Registration_Info_UClass_UEUW_PluginManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEUW_PluginManager), 2314489928U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_EUW_PluginManager_h_2978624072(TEXT("/Script/NNPluginManager"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_EUW_PluginManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNPluginManager_Source_NNPluginManager_Public_EUW_PluginManager_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
