// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNFundamental/Gameplay/NNFunctionLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNNFunctionLibrary() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNFunctionLibrary();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNFunctionLibrary_NoRegister();
	NNFUNDAMENTAL_API UClass* Z_Construct_UClass_UNNNetworkManager_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNFundamental();
// End Cross Module References
	DEFINE_FUNCTION(UNNFunctionLibrary::execGetPC)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(APlayerController**)Z_Param__Result=UNNFunctionLibrary::GetPC();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UNNFunctionLibrary::execGetNetManager)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UNNNetworkManager**)Z_Param__Result=UNNFunctionLibrary::GetNetManager();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UNNFunctionLibrary::execGetLocalIP)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=UNNFunctionLibrary::GetLocalIP();
		P_NATIVE_END;
	}
	void UNNFunctionLibrary::StaticRegisterNativesUNNFunctionLibrary()
	{
		UClass* Class = UNNFunctionLibrary::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetLocalIP", &UNNFunctionLibrary::execGetLocalIP },
			{ "GetNetManager", &UNNFunctionLibrary::execGetNetManager },
			{ "GetPC", &UNNFunctionLibrary::execGetPC },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics
	{
		struct NNFunctionLibrary_eventGetLocalIP_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNFunctionLibrary_eventGetLocalIP_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Network" },
		{ "ModuleRelativePath", "Gameplay/NNFunctionLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNFunctionLibrary, nullptr, "GetLocalIP", nullptr, nullptr, Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::NNFunctionLibrary_eventGetLocalIP_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::NNFunctionLibrary_eventGetLocalIP_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics
	{
		struct NNFunctionLibrary_eventGetNetManager_Parms
		{
			UNNNetworkManager* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNFunctionLibrary_eventGetNetManager_Parms, ReturnValue), Z_Construct_UClass_UNNNetworkManager_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Network" },
		{ "ModuleRelativePath", "Gameplay/NNFunctionLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNFunctionLibrary, nullptr, "GetNetManager", nullptr, nullptr, Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::NNFunctionLibrary_eventGetNetManager_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::NNFunctionLibrary_eventGetNetManager_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics
	{
		struct NNFunctionLibrary_eventGetPC_Parms
		{
			APlayerController* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NNFunctionLibrary_eventGetPC_Parms, ReturnValue), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::Function_MetaDataParams[] = {
		{ "Category", "NN|Util" },
		{ "ModuleRelativePath", "Gameplay/NNFunctionLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNNFunctionLibrary, nullptr, "GetPC", nullptr, nullptr, Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::NNFunctionLibrary_eventGetPC_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::NNFunctionLibrary_eventGetPC_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UNNFunctionLibrary_GetPC()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNNFunctionLibrary_GetPC_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNNFunctionLibrary);
	UClass* Z_Construct_UClass_UNNFunctionLibrary_NoRegister()
	{
		return UNNFunctionLibrary::StaticClass();
	}
	struct Z_Construct_UClass_UNNFunctionLibrary_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNNFunctionLibrary_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_NNFundamental,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNFunctionLibrary_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UNNFunctionLibrary_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UNNFunctionLibrary_GetLocalIP, "GetLocalIP" }, // 3738212686
		{ &Z_Construct_UFunction_UNNFunctionLibrary_GetNetManager, "GetNetManager" }, // 1031909314
		{ &Z_Construct_UFunction_UNNFunctionLibrary_GetPC, "GetPC" }, // 2574695882
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNNFunctionLibrary_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNNFunctionLibrary_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Gameplay/NNFunctionLibrary.h" },
		{ "ModuleRelativePath", "Gameplay/NNFunctionLibrary.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNNFunctionLibrary_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNNFunctionLibrary>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UNNFunctionLibrary_Statics::ClassParams = {
		&UNNFunctionLibrary::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNNFunctionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UNNFunctionLibrary_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UNNFunctionLibrary()
	{
		if (!Z_Registration_Info_UClass_UNNFunctionLibrary.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNNFunctionLibrary.OuterSingleton, Z_Construct_UClass_UNNFunctionLibrary_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UNNFunctionLibrary.OuterSingleton;
	}
	template<> NNFUNDAMENTAL_API UClass* StaticClass<UNNFunctionLibrary>()
	{
		return UNNFunctionLibrary::StaticClass();
	}
	UNNFunctionLibrary::UNNFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNNFunctionLibrary);
	UNNFunctionLibrary::~UNNFunctionLibrary() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNFunctionLibrary_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNFunctionLibrary_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UNNFunctionLibrary, UNNFunctionLibrary::StaticClass, TEXT("UNNFunctionLibrary"), &Z_Registration_Info_UClass_UNNFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNNFunctionLibrary), 1278094335U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNFunctionLibrary_h_3231446036(TEXT("/Script/NNFundamental"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNFunctionLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_NNFunctionLibrary_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
