// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Network/NNCoopPlayerState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNCoopPlayerState() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_APlayerState();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopPlayerState();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopPlayerState_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	DEFINE_FUNCTION(ANNCoopPlayerState::execOnRep_Ready)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_Ready();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerState::execIsReady)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsReady();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerState::execServerSetReady)
	{
		P_GET_UBOOL(Z_Param_bNewReady);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ServerSetReady_Implementation(Z_Param_bNewReady);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerState::execSetReady)
	{
		P_GET_UBOOL(Z_Param_bNewReady);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetReady(Z_Param_bNewReady);
		P_NATIVE_END;
	}
	struct NNCoopPlayerState_eventServerSetReady_Parms
	{
		bool bNewReady;
	};
	static FName NAME_ANNCoopPlayerState_ServerSetReady = FName(TEXT("ServerSetReady"));
	void ANNCoopPlayerState::ServerSetReady(bool bNewReady)
	{
		NNCoopPlayerState_eventServerSetReady_Parms Parms;
		Parms.bNewReady=bNewReady ? true : false;
		ProcessEvent(FindFunctionChecked(NAME_ANNCoopPlayerState_ServerSetReady),&Parms);
	}
	void ANNCoopPlayerState::StaticRegisterNativesANNCoopPlayerState()
	{
		UClass* Class = ANNCoopPlayerState::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "IsReady", &ANNCoopPlayerState::execIsReady },
			{ "OnRep_Ready", &ANNCoopPlayerState::execOnRep_Ready },
			{ "ServerSetReady", &ANNCoopPlayerState::execServerSetReady },
			{ "SetReady", &ANNCoopPlayerState::execSetReady },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics
	{
		struct NNCoopPlayerState_eventIsReady_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NNCoopPlayerState_eventIsReady_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNCoopPlayerState_eventIsReady_Parms), &Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerState, nullptr, "IsReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::PropPointers), sizeof(Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::NNCoopPlayerState_eventIsReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::NNCoopPlayerState_eventIsReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerState_IsReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerState_IsReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerState, nullptr, "OnRep_Ready", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics
	{
		static void NewProp_bNewReady_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bNewReady;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::NewProp_bNewReady_SetBit(void* Obj)
	{
		((NNCoopPlayerState_eventServerSetReady_Parms*)Obj)->bNewReady = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::NewProp_bNewReady = { "bNewReady", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNCoopPlayerState_eventServerSetReady_Parms), &Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::NewProp_bNewReady_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::NewProp_bNewReady,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerState, nullptr, "ServerSetReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::PropPointers), sizeof(NNCoopPlayerState_eventServerSetReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(NNCoopPlayerState_eventServerSetReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics
	{
		struct NNCoopPlayerState_eventSetReady_Parms
		{
			bool bNewReady;
		};
		static void NewProp_bNewReady_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bNewReady;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::NewProp_bNewReady_SetBit(void* Obj)
	{
		((NNCoopPlayerState_eventSetReady_Parms*)Obj)->bNewReady = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::NewProp_bNewReady = { "bNewReady", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNCoopPlayerState_eventSetReady_Parms), &Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::NewProp_bNewReady_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::NewProp_bNewReady,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerState, nullptr, "SetReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::PropPointers), sizeof(Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::NNCoopPlayerState_eventSetReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::NNCoopPlayerState_eventSetReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerState_SetReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerState_SetReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANNCoopPlayerState);
	UClass* Z_Construct_UClass_ANNCoopPlayerState_NoRegister()
	{
		return ANNCoopPlayerState::StaticClass();
	}
	struct Z_Construct_UClass_ANNCoopPlayerState_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsReady_MetaData[];
#endif
		static void NewProp_bIsReady_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsReady;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANNCoopPlayerState_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APlayerState,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerState_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_ANNCoopPlayerState_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ANNCoopPlayerState_IsReady, "IsReady" }, // 1025405345
		{ &Z_Construct_UFunction_ANNCoopPlayerState_OnRep_Ready, "OnRep_Ready" }, // 3373131379
		{ &Z_Construct_UFunction_ANNCoopPlayerState_ServerSetReady, "ServerSetReady" }, // 1641295976
		{ &Z_Construct_UFunction_ANNCoopPlayerState_SetReady, "SetReady" }, // 1069172102
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerState_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopPlayerState_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Gameplay/Network/NNCoopPlayerState.h" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady_MetaData[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerState.h" },
	};
#endif
	void Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady_SetBit(void* Obj)
	{
		((ANNCoopPlayerState*)Obj)->bIsReady = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady = { "bIsReady", "OnRep_Ready", (EPropertyFlags)0x0020080100000020, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ANNCoopPlayerState), &Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady_MetaData), Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ANNCoopPlayerState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANNCoopPlayerState_Statics::NewProp_bIsReady,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANNCoopPlayerState_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANNCoopPlayerState>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ANNCoopPlayerState_Statics::ClassParams = {
		&ANNCoopPlayerState::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ANNCoopPlayerState_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerState_Statics::PropPointers),
		0,
		0x009002A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerState_Statics::Class_MetaDataParams), Z_Construct_UClass_ANNCoopPlayerState_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerState_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_ANNCoopPlayerState()
	{
		if (!Z_Registration_Info_UClass_ANNCoopPlayerState.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANNCoopPlayerState.OuterSingleton, Z_Construct_UClass_ANNCoopPlayerState_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ANNCoopPlayerState.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<ANNCoopPlayerState>()
	{
		return ANNCoopPlayerState::StaticClass();
	}

	void ANNCoopPlayerState::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
	{
		static const FName Name_bIsReady(TEXT("bIsReady"));

		const bool bIsValid = true
			&& Name_bIsReady == ClassReps[(int32)ENetFields_Private::bIsReady].Property->GetFName();

		checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ANNCoopPlayerState"));
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANNCoopPlayerState);
	ANNCoopPlayerState::~ANNCoopPlayerState() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ANNCoopPlayerState, ANNCoopPlayerState::StaticClass, TEXT("ANNCoopPlayerState"), &Z_Registration_Info_UClass_ANNCoopPlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANNCoopPlayerState), 1475655764U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_1002548579(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
