// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Mananger/NNNetworkManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNNetworkManager() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNNetworkManager();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNNetworkManager_NoRegister();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics
	{
		struct NNNetworkManager_eventOnSessionCreated_Parms
		{
			bool bSuccess;
		};
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((NNNetworkManager_eventOnSessionCreated_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNNetworkManager_eventOnSessionCreated_Parms), &Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::NewProp_bSuccess,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xec\x9d\xb4\xeb\xb2\xa4\xed\x8a\xb8 \xeb\x8d\xb8\xeb\xa6\xac\xea\xb2\x8c\xec\x9d\xb4\xed\x8a\xb8\n" },
#endif
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xec\x9d\xb4\xeb\xb2\xa4\xed\x8a\xb8 \xeb\x8d\xb8\xeb\xa6\xac\xea\xb2\x8c\xec\x9d\xb4\xed\x8a\xb8" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNNetworkManager, nullptr, "OnSessionCreated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::NNNetworkManager_eventOnSessionCreated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::NNNetworkManager_eventOnSessionCreated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UNNNetworkManager::FOnSessionCreated_DelegateWrapper(const FMulticastScriptDelegate& OnSessionCreated, bool bSuccess)
{
	struct NNNetworkManager_eventOnSessionCreated_Parms
	{
		bool bSuccess;
	};
	NNNetworkManager_eventOnSessionCreated_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	OnSessionCreated.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics
	{
		struct NNNetworkManager_eventOnSessionJoined_Parms
		{
			bool bSuccess;
		};
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((NNNetworkManager_eventOnSessionJoined_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNNetworkManager_eventOnSessionJoined_Parms), &Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::NewProp_bSuccess,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNNetworkManager, nullptr, "OnSessionJoined__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::NNNetworkManager_eventOnSessionJoined_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::NNNetworkManager_eventOnSessionJoined_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UNNNetworkManager::FOnSessionJoined_DelegateWrapper(const FMulticastScriptDelegate& OnSessionJoined, bool bSuccess)
{
	struct NNNetworkManager_eventOnSessionJoined_Parms
	{
		bool bSuccess;
	};
	NNNetworkManager_eventOnSessionJoined_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	OnSessionJoined.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics
	{
		struct NNNetworkManager_eventOnSessionsFound_Parms
		{
			bool bSuccess;
		};
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((NNNetworkManager_eventOnSessionsFound_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNNetworkManager_eventOnSessionsFound_Parms), &Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::NewProp_bSuccess,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNNetworkManager, nullptr, "OnSessionsFound__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::NNNetworkManager_eventOnSessionsFound_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::NNNetworkManager_eventOnSessionsFound_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UNNNetworkManager::FOnSessionsFound_DelegateWrapper(const FMulticastScriptDelegate& OnSessionsFound, bool bSuccess)
{
	struct NNNetworkManager_eventOnSessionsFound_Parms
	{
		bool bSuccess;
	};
	NNNetworkManager_eventOnSessionsFound_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	OnSessionsFound.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UNNNetworkManager::execFindSessions)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->FindSessions(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UNNNetworkManager::execJoinListenSession)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_GET_PROPERTY(FStrProperty,Z_Param_Address);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->JoinListenSession(Z_Param_WorldContextObject,Z_Param_Address);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UNNNetworkManager::execCreateListenSession)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_GET_PROPERTY(FStrProperty,Z_Param_MapName);
		P_GET_PROPERTY(FStrProperty,Z_Param_Options);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CreateListenSession(Z_Param_WorldContextObject,Z_Param_MapName,Z_Param_Options);
		P_NATIVE_END;
	}
	void UNNNetworkManager::StaticRegisterNativesUNNNetworkManager()
	{
		UClass* Class = UNNNetworkManager::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CreateListenSession", &UNNNetworkManager::execCreateListenSession },
			{ "FindSessions", &UNNNetworkManager::execFindSessions },
			{ "JoinListenSession", &UNNNetworkManager::execJoinListenSession },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics
	{
		struct NNNetworkManager_eventCreateListenSession_Parms
		{
			UObject* WorldContextObject;
			FString MapName;
			FString Options;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MapName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MapName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Options;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNNetworkManager_eventCreateListenSession_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_MapName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_MapName = { "MapName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNNetworkManager_eventCreateListenSession_Parms, MapName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_MapName_MetaData), Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_MapName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNNetworkManager_eventCreateListenSession_Parms, Options), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_Options_MetaData), Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_Options_MetaData) };
	void Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NNNetworkManager_eventCreateListenSession_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNNetworkManager_eventCreateListenSession_Parms), &Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_MapName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_Options,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Network" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xec\x84\xb8\xec\x85\x98 \xec\x83\x9d\xec\x84\xb1\n" },
#endif
		{ "CPP_Default_Options", "" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xec\x84\xb8\xec\x85\x98 \xec\x83\x9d\xec\x84\xb1" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNNetworkManager, nullptr, "CreateListenSession", nullptr, nullptr, Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NNNetworkManager_eventCreateListenSession_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::NNNetworkManager_eventCreateListenSession_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UNNNetworkManager_CreateListenSession()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNNetworkManager_CreateListenSession_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics
	{
		struct NNNetworkManager_eventFindSessions_Parms
		{
			UObject* WorldContextObject;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNNetworkManager_eventFindSessions_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NNNetworkManager_eventFindSessions_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNNetworkManager_eventFindSessions_Parms), &Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Network" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xec\x84\xb8\xec\x85\x98 \xea\xb2\x80\xec\x83\x89 \xec\x8b\x9c\xec\x9e\x91\n" },
#endif
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xec\x84\xb8\xec\x85\x98 \xea\xb2\x80\xec\x83\x89 \xec\x8b\x9c\xec\x9e\x91" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNNetworkManager, nullptr, "FindSessions", nullptr, nullptr, Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NNNetworkManager_eventFindSessions_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::NNNetworkManager_eventFindSessions_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UNNNetworkManager_FindSessions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNNetworkManager_FindSessions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics
	{
		struct NNNetworkManager_eventJoinListenSession_Parms
		{
			UObject* WorldContextObject;
			FString Address;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Address_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Address;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNNetworkManager_eventJoinListenSession_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_Address_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_Address = { "Address", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNNetworkManager_eventJoinListenSession_Parms, Address), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_Address_MetaData), Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_Address_MetaData) };
	void Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NNNetworkManager_eventJoinListenSession_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNNetworkManager_eventJoinListenSession_Parms), &Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_Address,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Network" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xec\x84\xb8\xec\x85\x98 \xec\xa1\xb0\xec\x9d\xb8\n" },
#endif
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xec\x84\xb8\xec\x85\x98 \xec\xa1\xb0\xec\x9d\xb8" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNNetworkManager, nullptr, "JoinListenSession", nullptr, nullptr, Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NNNetworkManager_eventJoinListenSession_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::NNNetworkManager_eventJoinListenSession_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UNNNetworkManager_JoinListenSession()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNNetworkManager_JoinListenSession_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNNetworkManager);
	UClass* Z_Construct_UClass_UNNNetworkManager_NoRegister()
	{
		return UNNNetworkManager::StaticClass();
	}
	struct Z_Construct_UClass_UNNNetworkManager_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSessionCreated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSessionCreated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSessionJoined_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSessionJoined;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSessionsFound_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSessionsFound;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNNetworkManager_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UNNNetworkManager_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UNNNetworkManager_CreateListenSession, "CreateListenSession" }, // 1476416462
		{ &Z_Construct_UFunction_UNNNetworkManager_FindSessions, "FindSessions" }, // 2945453323
		{ &Z_Construct_UFunction_UNNNetworkManager_JoinListenSession, "JoinListenSession" }, // 1324249679
		{ &Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature, "OnSessionCreated__DelegateSignature" }, // 3387347480
		{ &Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature, "OnSessionJoined__DelegateSignature" }, // 2793250778
		{ &Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature, "OnSessionsFound__DelegateSignature" }, // 1588873013
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNNetworkManager_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \xeb\x84\xa4\xed\x8a\xb8\xec\x9b\x8c\xed\x81\xac \xec\x84\xb8\xec\x85\x98 \xea\xb4\x80\xeb\xa6\xac \xed\x81\xb4\xeb\x9e\x98\xec\x8a\xa4\n */" },
#endif
		{ "IncludePath", "Gameplay/Mananger/NNNetworkManager.h" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xeb\x84\xa4\xed\x8a\xb8\xec\x9b\x8c\xed\x81\xac \xec\x84\xb8\xec\x85\x98 \xea\xb4\x80\xeb\xa6\xac \xed\x81\xb4\xeb\x9e\x98\xec\x8a\xa4" },
#endif
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionCreated_MetaData[] = {
		{ "Category", "NN|Network" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionCreated = { "OnSessionCreated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNNNetworkManager, OnSessionCreated), Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionCreated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionCreated_MetaData), Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionCreated_MetaData) }; // 3387347480
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionJoined_MetaData[] = {
		{ "Category", "NN|Network" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionJoined = { "OnSessionJoined", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNNNetworkManager, OnSessionJoined), Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionJoined__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionJoined_MetaData), Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionJoined_MetaData) }; // 2793250778
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionsFound_MetaData[] = {
		{ "Category", "NN|Network" },
		{ "ModuleRelativePath", "Gameplay/Mananger/NNNetworkManager.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionsFound = { "OnSessionsFound", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNNNetworkManager, OnSessionsFound), Z_Construct_UDelegateFunction_UNNNetworkManager_OnSessionsFound__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionsFound_MetaData), Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionsFound_MetaData) }; // 1588873013
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UNNNetworkManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionCreated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionJoined,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNNNetworkManager_Statics::NewProp_OnSessionsFound,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNNetworkManager_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNNetworkManager>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNNetworkManager_Statics::ClassParams = {
		&UNNNetworkManager::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UNNNetworkManager_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNNetworkManager_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNNetworkManager_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UNNNetworkManager()
	{
		if (!Z_Registration_Info_UClass_UNNNetworkManager.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNNetworkManager.OuterSingleton, Z_Construct_UClass_UNNNetworkManager_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNNetworkManager.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNNetworkManager>()
	{
		return UNNNetworkManager::StaticClass();
	}
	UNNNetworkManager::UNNNetworkManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNNetworkManager);
	UNNNetworkManager::~UNNNetworkManager() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UNNNetworkManager, UNNNetworkManager::StaticClass, TEXT("UNNNetworkManager"), &Z_Registration_Info_UClass_UNNNetworkManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNNetworkManager), 4088076830U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_3342532805(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
