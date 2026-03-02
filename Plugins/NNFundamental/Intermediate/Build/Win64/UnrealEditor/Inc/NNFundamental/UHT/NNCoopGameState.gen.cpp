// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Network/NNCoopGameState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNCoopGameState() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_AGameStateBase();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopGameState();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopGameState_NoRegister();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature();
	NNFUNDAMENTAL_API UFunction* Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics
	{
		struct _Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms
		{
			int32 ConnectedPlayers;
			int32 ReadyPlayers;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectedPlayers;
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReadyPlayers;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::NewProp_ConnectedPlayers = { "ConnectedPlayers", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms, ConnectedPlayers), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::NewProp_ReadyPlayers = { "ReadyPlayers", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms, ReadyPlayers), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::NewProp_ConnectedPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::NewProp_ReadyPlayers,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_NNFundamental, nullptr, "NNOnCoopPlayerCountChanged__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::_Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::_Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FNNOnCoopPlayerCountChanged_DelegateWrapper(const FMulticastScriptDelegate& NNOnCoopPlayerCountChanged, int32 ConnectedPlayers, int32 ReadyPlayers)
{
	struct _Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms
	{
		int32 ConnectedPlayers;
		int32 ReadyPlayers;
	};
	_Script_NNFundamental_eventNNOnCoopPlayerCountChanged_Parms Parms;
	Parms.ConnectedPlayers=ConnectedPlayers;
	Parms.ReadyPlayers=ReadyPlayers;
	NNOnCoopPlayerCountChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics
	{
		struct _Script_NNFundamental_eventNNOnStartupGateUpdated_Parms
		{
			int32 ExpectedPlayers;
			int32 ConnectedPlayers;
			int32 PawnReadyPlayers;
			bool bStartupGateOpen;
			bool bForcedStartByTimeout;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ExpectedPlayers;
		static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectedPlayers;
		static const UECodeGen_Private::FIntPropertyParams NewProp_PawnReadyPlayers;
		static void NewProp_bStartupGateOpen_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bStartupGateOpen;
		static void NewProp_bForcedStartByTimeout_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bForcedStartByTimeout;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_ExpectedPlayers = { "ExpectedPlayers", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms, ExpectedPlayers), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_ConnectedPlayers = { "ConnectedPlayers", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms, ConnectedPlayers), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_PawnReadyPlayers = { "PawnReadyPlayers", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms, PawnReadyPlayers), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bStartupGateOpen_SetBit(void* Obj)
	{
		((_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms*)Obj)->bStartupGateOpen = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bStartupGateOpen = { "bStartupGateOpen", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms), &Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bStartupGateOpen_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bForcedStartByTimeout_SetBit(void* Obj)
	{
		((_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms*)Obj)->bForcedStartByTimeout = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bForcedStartByTimeout = { "bForcedStartByTimeout", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms), &Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bForcedStartByTimeout_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_ExpectedPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_ConnectedPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_PawnReadyPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bStartupGateOpen,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::NewProp_bForcedStartByTimeout,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_NNFundamental, nullptr, "NNOnStartupGateUpdated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FNNOnStartupGateUpdated_DelegateWrapper(const FMulticastScriptDelegate& NNOnStartupGateUpdated, int32 ExpectedPlayers, int32 ConnectedPlayers, int32 PawnReadyPlayers, bool bStartupGateOpen, bool bForcedStartByTimeout)
{
	struct _Script_NNFundamental_eventNNOnStartupGateUpdated_Parms
	{
		int32 ExpectedPlayers;
		int32 ConnectedPlayers;
		int32 PawnReadyPlayers;
		bool bStartupGateOpen;
		bool bForcedStartByTimeout;
	};
	_Script_NNFundamental_eventNNOnStartupGateUpdated_Parms Parms;
	Parms.ExpectedPlayers=ExpectedPlayers;
	Parms.ConnectedPlayers=ConnectedPlayers;
	Parms.PawnReadyPlayers=PawnReadyPlayers;
	Parms.bStartupGateOpen=bStartupGateOpen ? true : false;
	Parms.bForcedStartByTimeout=bForcedStartByTimeout ? true : false;
	NNOnStartupGateUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(ANNCoopGameState::execOnRep_StartupGateState)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_StartupGateState();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopGameState::execOnRep_PlayerCounts)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_PlayerCounts();
		P_NATIVE_END;
	}
	void ANNCoopGameState::StaticRegisterNativesANNCoopGameState()
	{
		UClass* Class = ANNCoopGameState::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnRep_PlayerCounts", &ANNCoopGameState::execOnRep_PlayerCounts },
			{ "OnRep_StartupGateState", &ANNCoopGameState::execOnRep_StartupGateState },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopGameState, nullptr, "OnRep_PlayerCounts", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopGameState, nullptr, "OnRep_StartupGateState", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANNCoopGameState);
	UClass* Z_Construct_UClass_ANNCoopGameState_NoRegister()
	{
		return ANNCoopGameState::StaticClass();
	}
	struct Z_Construct_UClass_ANNCoopGameState_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ConnectedPlayers_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ConnectedPlayers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReadyPlayers_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReadyPlayers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ExpectedPlayers_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ExpectedPlayers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PawnReadyPlayers_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_PawnReadyPlayers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bStartupGateOpen_MetaData[];
#endif
		static void NewProp_bStartupGateOpen_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bStartupGateOpen;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bForcedStartByTimeout_MetaData[];
#endif
		static void NewProp_bForcedStartByTimeout_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bForcedStartByTimeout;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnPlayerCountsChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnPlayerCountsChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnStartupGateUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnStartupGateUpdated;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANNCoopGameState_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameStateBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_ANNCoopGameState_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ANNCoopGameState_OnRep_PlayerCounts, "OnRep_PlayerCounts" }, // 1943105296
		{ &Z_Construct_UFunction_ANNCoopGameState_OnRep_StartupGateState, "OnRep_StartupGateState" }, // 1014050673
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Gameplay/Network/NNCoopGameState.h" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ConnectedPlayers_MetaData[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ConnectedPlayers = { "ConnectedPlayers", "OnRep_PlayerCounts", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameState, ConnectedPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ConnectedPlayers_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ConnectedPlayers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ReadyPlayers_MetaData[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ReadyPlayers = { "ReadyPlayers", "OnRep_PlayerCounts", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameState, ReadyPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ReadyPlayers_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ReadyPlayers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ExpectedPlayers_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ExpectedPlayers = { "ExpectedPlayers", "OnRep_StartupGateState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameState, ExpectedPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ExpectedPlayers_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ExpectedPlayers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_PawnReadyPlayers_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_PawnReadyPlayers = { "PawnReadyPlayers", "OnRep_StartupGateState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameState, PawnReadyPlayers), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_PawnReadyPlayers_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_PawnReadyPlayers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	void Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen_SetBit(void* Obj)
	{
		((ANNCoopGameState*)Obj)->bStartupGateOpen = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen = { "bStartupGateOpen", "OnRep_StartupGateState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ANNCoopGameState), &Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	void Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout_SetBit(void* Obj)
	{
		((ANNCoopGameState*)Obj)->bForcedStartByTimeout = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout = { "bForcedStartByTimeout", "OnRep_StartupGateState", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ANNCoopGameState), &Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnPlayerCountsChanged_MetaData[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnPlayerCountsChanged = { "OnPlayerCountsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameState, OnPlayerCountsChanged), Z_Construct_UDelegateFunction_NNFundamental_NNOnCoopPlayerCountChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnPlayerCountsChanged_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnPlayerCountsChanged_MetaData) }; // 714293410
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnStartupGateUpdated_MetaData[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopGameState.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnStartupGateUpdated = { "OnStartupGateUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ANNCoopGameState, OnStartupGateUpdated), Z_Construct_UDelegateFunction_NNFundamental_NNOnStartupGateUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnStartupGateUpdated_MetaData), Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnStartupGateUpdated_MetaData) }; // 2104322955
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ANNCoopGameState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ConnectedPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ReadyPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_ExpectedPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_PawnReadyPlayers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bStartupGateOpen,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_bForcedStartByTimeout,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnPlayerCountsChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopGameState_Statics::NewProp_OnStartupGateUpdated,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANNCoopGameState_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANNCoopGameState>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ANNCoopGameState_Statics::ClassParams = {
		&ANNCoopGameState::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ANNCoopGameState_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::PropPointers),
		0,
		0x009002A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::Class_MetaDataParams), Z_Construct_UClass_ANNCoopGameState_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopGameState_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_ANNCoopGameState()
	{
		if (!Z_Registration_Info_UClass_ANNCoopGameState.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANNCoopGameState.OuterSingleton, Z_Construct_UClass_ANNCoopGameState_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ANNCoopGameState.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<ANNCoopGameState>()
	{
		return ANNCoopGameState::StaticClass();
	}

	void ANNCoopGameState::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
	{
		static const FName Name_ConnectedPlayers(TEXT("ConnectedPlayers"));
		static const FName Name_ReadyPlayers(TEXT("ReadyPlayers"));
		static const FName Name_ExpectedPlayers(TEXT("ExpectedPlayers"));
		static const FName Name_PawnReadyPlayers(TEXT("PawnReadyPlayers"));
		static const FName Name_bStartupGateOpen(TEXT("bStartupGateOpen"));
		static const FName Name_bForcedStartByTimeout(TEXT("bForcedStartByTimeout"));

		const bool bIsValid = true
			&& Name_ConnectedPlayers == ClassReps[(int32)ENetFields_Private::ConnectedPlayers].Property->GetFName()
			&& Name_ReadyPlayers == ClassReps[(int32)ENetFields_Private::ReadyPlayers].Property->GetFName()
			&& Name_ExpectedPlayers == ClassReps[(int32)ENetFields_Private::ExpectedPlayers].Property->GetFName()
			&& Name_PawnReadyPlayers == ClassReps[(int32)ENetFields_Private::PawnReadyPlayers].Property->GetFName()
			&& Name_bStartupGateOpen == ClassReps[(int32)ENetFields_Private::bStartupGateOpen].Property->GetFName()
			&& Name_bForcedStartByTimeout == ClassReps[(int32)ENetFields_Private::bForcedStartByTimeout].Property->GetFName();

		checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANNCoopGameState"));
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANNCoopGameState);
	ANNCoopGameState::~ANNCoopGameState() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ANNCoopGameState, ANNCoopGameState::StaticClass, TEXT("ANNCoopGameState"), &Z_Registration_Info_UClass_ANNCoopGameState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANNCoopGameState), 366535074U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_2179494408(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
