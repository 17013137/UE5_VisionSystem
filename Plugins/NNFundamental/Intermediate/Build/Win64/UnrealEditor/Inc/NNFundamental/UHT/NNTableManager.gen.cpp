// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Mananger/NNTableManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNTableManager() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNTableManager();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNTableManager_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	void UNNTableManager::StaticRegisterNativesUNNTableManager()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNTableManager);
	UClass* Z_Construct_UClass_UNNTableManager_NoRegister()
	{
		return UNNTableManager::StaticClass();
	}
	struct Z_Construct_UClass_UNNTableManager_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_mapTables_ValueProp;
		static const UECodeGen_Private::FBytePropertyParams NewProp_mapTables_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_mapTables_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_mapTables;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNTableManager_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNTableManager_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNTableManager_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Gameplay/Mananger/NNTableManager.h" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNTableManager.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_ValueProp = { "mapTables", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_Key_KeyProp = { "mapTables_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_MetaData[] = {
		{ "ModuleRelativePath", "Gameplay/Mananger/NNTableManager.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables = { "mapTables", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNNTableManager, mapTables), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_MetaData), Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UNNTableManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNTableManager_Statics::NewProp_mapTables,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNTableManager_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNTableManager>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNTableManager_Statics::ClassParams = {
		&UNNTableManager::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UNNTableManager_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UNNTableManager_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNTableManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNTableManager_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNTableManager_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UNNTableManager()
	{
		if (!Z_Registration_Info_UClass_UNNTableManager.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNTableManager.OuterSingleton, Z_Construct_UClass_UNNTableManager_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNTableManager.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNTableManager>()
	{
		return UNNTableManager::StaticClass();
	}
	UNNTableManager::UNNTableManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNTableManager);
	UNNTableManager::~UNNTableManager() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNTableManager_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNTableManager_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UNNTableManager, UNNTableManager::StaticClass, TEXT("UNNTableManager"), &Z_Registration_Info_UClass_UNNTableManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNTableManager), 4048097206U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNTableManager_h_3547811484(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNTableManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNTableManager_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
