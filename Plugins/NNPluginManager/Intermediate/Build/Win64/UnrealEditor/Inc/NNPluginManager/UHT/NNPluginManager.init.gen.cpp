// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNPluginManager_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_NNPluginManager;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_NNPluginManager()
	{
		if (!Z_Registration_Info_UPackage__Script_NNPluginManager.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/NNPluginManager",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000040,
				0x5545E73D,
				0x8507CFB0,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_NNPluginManager.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_NNPluginManager.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_NNPluginManager(Z_Construct_UPackage__Script_NNPluginManager, TEXT("/Script/NNPluginManager"), Z_Registration_Info_UPackage__Script_NNPluginManager, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x5545E73D, 0x8507CFB0));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
