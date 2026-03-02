// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Network/NNCoopGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNCoopGameMode() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_AGameMode();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopGameMode();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopGameMode_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	void ANNCoopGameMode::StaticRegisterNativesANNCoopGameMode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANNCoopGameMode);
	UClass* Z_Construct_UClass_ANNCoopGameMode_NoRegister()
	{
		return ANNCoopGameMode::StaticClass();
	}
	struct Z_Construct_UClass_ANNCoopGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MaxPlayers_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_MaxPlayers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAutoStartWhenReady_MetaData[];
#endif
		static void NewProp_bAutoStartWhenReady_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoStartWhenReady;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartupGateTimeoutSec_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_StartupGateTimeoutSec;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartupGatePollIntervalSec_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_StartupGatePollIntervalSec;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANNCoopGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameMode,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Gameplay/Network/NNCoopGameMode.h" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_MaxPlayers_MetaData[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameMode.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_MaxPlayers = { "MaxPlayers", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameMode, MaxPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_MaxPlayers_MetaData), Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_MaxPlayers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady_MetaData[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameMode.h" },
	};
#endif
	void Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady_SetBit(void* Obj)
	{
		((ANNCoopGameMode*)Obj)->bAutoStartWhenReady = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady = { "bAutoStartWhenReady", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ANNCoopGameMode), &Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady_MetaData), Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGateTimeoutSec_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameMode.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGateTimeoutSec = { "StartupGateTimeoutSec", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameMode, StartupGateTimeoutSec), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGateTimeoutSec_MetaData), Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGateTimeoutSec_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGatePollIntervalSec_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameMode.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGatePollIntervalSec = { "StartupGatePollIntervalSec", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameMode, StartupGatePollIntervalSec), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGatePollIntervalSec_MetaData), Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGatePollIntervalSec_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ANNCoopGameMode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_MaxPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_bAutoStartWhenReady,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGateTimeoutSec,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameMode_Statics::NewProp_StartupGatePollIntervalSec,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANNCoopGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANNCoopGameMode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ANNCoopGameMode_Statics::ClassParams = {
		&ANNCoopGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ANNCoopGameMode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::PropPointers),
		0,
		0x009002ACu,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ANNCoopGameMode_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameMode_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_ANNCoopGameMode()
	{
		if (!Z_Registration_Info_UClass_ANNCoopGameMode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANNCoopGameMode.OuterSingleton, Z_Construct_UClass_ANNCoopGameMode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ANNCoopGameMode.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<ANNCoopGameMode>()
	{
		return ANNCoopGameMode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANNCoopGameMode);
	ANNCoopGameMode::~ANNCoopGameMode() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameMode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameMode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ANNCoopGameMode, ANNCoopGameMode::StaticClass, TEXT("ANNCoopGameMode"), &Z_Registration_Info_UClass_ANNCoopGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANNCoopGameMode), 3792448423U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameMode_h_3074006929(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameMode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
