// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/Network/NNCoopPlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNCoopPlayerController() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_APawn_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopPlayerController();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_ANNCoopPlayerController_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	DEFINE_FUNCTION(ANNCoopPlayerController::execServer_ReportPawnBeginPlayReady)
	{
		P_GET_OBJECT(APawn,Z_Param_InPawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Server_ReportPawnBeginPlayReady_Implementation(Z_Param_InPawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerController::execReportPawnBeginPlayReady)
	{
		P_GET_OBJECT(APawn,Z_Param_InPawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ReportPawnBeginPlayReady(Z_Param_InPawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerController::execIsReady)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsReady();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerController::execToggleReady)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ToggleReady();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANNCoopPlayerController::execSetReady)
	{
		P_GET_UBOOL(Z_Param_bReady);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetReady(Z_Param_bReady);
		P_NATIVE_END;
	}
	struct NNCoopPlayerController_eventServer_ReportPawnBeginPlayReady_Parms
	{
		APawn* InPawn;
	};
	static FName NAME_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady = FName(TEXT("Server_ReportPawnBeginPlayReady"));
	void ANNCoopPlayerController::Server_ReportPawnBeginPlayReady(APawn* InPawn)
	{
		NNCoopPlayerController_eventServer_ReportPawnBeginPlayReady_Parms Parms;
		Parms.InPawn=InPawn;
		ProcessEvent(FindFunctionChecked(NAME_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady),&Parms);
	}
	void ANNCoopPlayerController::StaticRegisterNativesANNCoopPlayerController()
	{
		UClass* Class = ANNCoopPlayerController::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "IsReady", &ANNCoopPlayerController::execIsReady },
			{ "ReportPawnBeginPlayReady", &ANNCoopPlayerController::execReportPawnBeginPlayReady },
			{ "Server_ReportPawnBeginPlayReady", &ANNCoopPlayerController::execServer_ReportPawnBeginPlayReady },
			{ "SetReady", &ANNCoopPlayerController::execSetReady },
			{ "ToggleReady", &ANNCoopPlayerController::execToggleReady },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics
	{
		struct NNCoopPlayerController_eventIsReady_Parms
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
	void Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NNCoopPlayerController_eventIsReady_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNCoopPlayerController_eventIsReady_Parms), &Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerController, nullptr, "IsReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::PropPointers), sizeof(Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::NNCoopPlayerController_eventIsReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::NNCoopPlayerController_eventIsReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerController_IsReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerController_IsReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics
	{
		struct NNCoopPlayerController_eventReportPawnBeginPlayReady_Parms
		{
			APawn* InPawn;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InPawn;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::NewProp_InPawn = { "InPawn", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNCoopPlayerController_eventReportPawnBeginPlayReady_Parms, InPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::NewProp_InPawn,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Coop|Startup" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerController, nullptr, "ReportPawnBeginPlayReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::PropPointers), sizeof(Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::NNCoopPlayerController_eventReportPawnBeginPlayReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::NNCoopPlayerController_eventReportPawnBeginPlayReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics
	{
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InPawn;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::NewProp_InPawn = { "InPawn", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNCoopPlayerController_eventServer_ReportPawnBeginPlayReady_Parms, InPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::NewProp_InPawn,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerController, nullptr, "Server_ReportPawnBeginPlayReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::PropPointers), sizeof(NNCoopPlayerController_eventServer_ReportPawnBeginPlayReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(NNCoopPlayerController_eventServer_ReportPawnBeginPlayReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics
	{
		struct NNCoopPlayerController_eventSetReady_Parms
		{
			bool bReady;
		};
		static void NewProp_bReady_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bReady;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::NewProp_bReady_SetBit(void* Obj)
	{
		((NNCoopPlayerController_eventSetReady_Parms*)Obj)->bReady = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::NewProp_bReady = { "bReady", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NNCoopPlayerController_eventSetReady_Parms), &Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::NewProp_bReady_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::NewProp_bReady,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerController, nullptr, "SetReady", nullptr, nullptr, Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::PropPointers), sizeof(Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::NNCoopPlayerController_eventSetReady_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::NNCoopPlayerController_eventSetReady_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ANNCoopPlayerController_SetReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerController_SetReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Coop" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANNCoopPlayerController, nullptr, "ToggleReady", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANNCoopPlayerController);
	UClass* Z_Construct_UClass_ANNCoopPlayerController_NoRegister()
	{
		return ANNCoopPlayerController::StaticClass();
	}
	struct Z_Construct_UClass_ANNCoopPlayerController_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANNCoopPlayerController_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APlayerController,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerController_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_ANNCoopPlayerController_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ANNCoopPlayerController_IsReady, "IsReady" }, // 3494752409
		{ &Z_Construct_UFunction_ANNCoopPlayerController_ReportPawnBeginPlayReady, "ReportPawnBeginPlayReady" }, // 3434675070
		{ &Z_Construct_UFunction_ANNCoopPlayerController_Server_ReportPawnBeginPlayReady, "Server_ReportPawnBeginPlayReady" }, // 275815084
		{ &Z_Construct_UFunction_ANNCoopPlayerController_SetReady, "SetReady" }, // 99439224
		{ &Z_Construct_UFunction_ANNCoopPlayerController_ToggleReady, "ToggleReady" }, // 2978471458
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerController_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANNCoopPlayerController_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "Gameplay/Network/NNCoopPlayerController.h" },
		{ "ModuleRelativePath", "Gameplay/Network/NNCoopPlayerController.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANNCoopPlayerController_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANNCoopPlayerController>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ANNCoopPlayerController_Statics::ClassParams = {
		&ANNCoopPlayerController::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x009002A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANNCoopPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_ANNCoopPlayerController_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_ANNCoopPlayerController()
	{
		if (!Z_Registration_Info_UClass_ANNCoopPlayerController.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANNCoopPlayerController.OuterSingleton, Z_Construct_UClass_ANNCoopPlayerController_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ANNCoopPlayerController.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<ANNCoopPlayerController>()
	{
		return ANNCoopPlayerController::StaticClass();
	}
	ANNCoopPlayerController::ANNCoopPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANNCoopPlayerController);
	ANNCoopPlayerController::~ANNCoopPlayerController() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ANNCoopPlayerController, ANNCoopPlayerController::StaticClass, TEXT("ANNCoopPlayerController"), &Z_Registration_Info_UClass_ANNCoopPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANNCoopPlayerController), 3318378343U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_635415511(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
