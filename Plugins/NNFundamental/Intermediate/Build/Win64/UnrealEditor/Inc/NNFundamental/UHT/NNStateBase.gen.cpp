// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/NNStateBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNStateBase() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNStateBase();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNStateBase_NoRegister();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UStateBaseInterface();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UStateBaseInterface_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	void UStateBaseInterface::StaticRegisterNativesUStateBaseInterface()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UStateBaseInterface);
	UClass* Z_Construct_UClass_UStateBaseInterface_NoRegister()
	{
		return UStateBaseInterface::StaticClass();
	}
	struct Z_Construct_UClass_UStateBaseInterface_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UStateBaseInterface_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UStateBaseInterface_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UStateBaseInterface_Statics::Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/NNStateBase.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UStateBaseInterface_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IStateBaseInterface>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UStateBaseInterface_Statics::ClassParams = {
		&UStateBaseInterface::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x000840A1u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UStateBaseInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UStateBaseInterface_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UStateBaseInterface()
	{
		if (!Z_Registration_Info_UClass_UStateBaseInterface.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStateBaseInterface.OuterSingleton, Z_Construct_UClass_UStateBaseInterface_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UStateBaseInterface.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UStateBaseInterface>()
	{
		return UStateBaseInterface::StaticClass();
	}
	UStateBaseInterface::UStateBaseInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UStateBaseInterface);
	UStateBaseInterface::~UStateBaseInterface() {}
	void UNNStateBase::StaticRegisterNativesUNNStateBase()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNStateBase);
	UClass* Z_Construct_UClass_UNNStateBase_NoRegister()
	{
		return UNNStateBase::StaticClass();
	}
	struct Z_Construct_UClass_UNNStateBase_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNStateBase_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNStateBase_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNStateBase_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Gameplay/NNStateBase.h" },
		{ "ModuleRelativePath", "Gameplay/NNStateBase.h" },
	};
#endif
		const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UNNStateBase_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UStateBaseInterface_NoRegister, (int32)VTABLE_OFFSET(UNNStateBase, IStateBaseInterface), false },  // 1457271026
		};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNStateBase_Statics::InterfaceParams) < 64);
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNStateBase_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNStateBase>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNStateBase_Statics::ClassParams = {
		&UNNStateBase::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNStateBase_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNStateBase_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UNNStateBase()
	{
		if (!Z_Registration_Info_UClass_UNNStateBase.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNStateBase.OuterSingleton, Z_Construct_UClass_UNNStateBase_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNStateBase.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNStateBase>()
	{
		return UNNStateBase::StaticClass();
	}
	UNNStateBase::UNNStateBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNStateBase);
	UNNStateBase::~UNNStateBase() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNStateBase_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNStateBase_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UStateBaseInterface, UStateBaseInterface::StaticClass, TEXT("UStateBaseInterface"), &Z_Registration_Info_UClass_UStateBaseInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStateBaseInterface), 1457271026U) },
		{ Z_Construct_UClass_UNNStateBase, UNNStateBase::StaticClass, TEXT("UNNStateBase"), &Z_Registration_Info_UClass_UNNStateBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNStateBase), 1870688445U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNStateBase_h_681022977(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNStateBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNStateBase_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
