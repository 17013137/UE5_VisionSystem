// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNFundamental_init() {}
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_NNFundamental;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_NNFundamental()
	{
		if (!Z_Registration_Info_UPackage__Script_NNFundamental.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/NNFundamental",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x8B8F9DA1,
				0x00D5973F,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_NNFundamental.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_NNFundamental.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_NNFundamental(Z_Construct_UPackage__Script_NNFundamental, TEXT("/Script/NNFundamental"), Z_Registration_Info_UPackage__Script_NNFundamental, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x8B8F9DA1, 0x00D5973F));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
