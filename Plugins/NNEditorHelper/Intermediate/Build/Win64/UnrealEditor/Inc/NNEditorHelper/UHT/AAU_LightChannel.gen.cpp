// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NNEditorHelper/Public/ActorActions/AAU_LightChannel.h"
#include "../../Source/Runtime/Engine/Classes/Engine/EngineTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAAU_LightChannel() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UActorActionUtility();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FLightingChannels();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_LightChannel();
	NNEDITORHELPER_API UClass* Z_Construct_UClass_UAAU_LightChannel_NoRegister();
	UPackage* Z_Construct_UPackage__Script_NNEditorHelper();
// End Cross Module References
	DEFINE_FUNCTION(UAAU_LightChannel::execSetLightingChannelAll)
	{
		P_GET_STRUCT_REF(FLightingChannels,Z_Param_Out__LightChannel);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetLightingChannelAll(Z_Param_Out__LightChannel);
		P_NATIVE_END;
	}
	void UAAU_LightChannel::StaticRegisterNativesUAAU_LightChannel()
	{
		UClass* Class = UAAU_LightChannel::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SetLightingChannelAll", &UAAU_LightChannel::execSetLightingChannelAll },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics
	{
		struct AAU_LightChannel_eventSetLightingChannelAll_Parms
		{
			FLightingChannels _LightChannel;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp__LightChannel_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp__LightChannel;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::NewProp__LightChannel_MetaData[] = {
		{ "DisplayName", "\xeb\x9d\xbc\xec\x9d\xb4\xed\x8a\xb8 \xec\xb1\x84\xeb\x84\x90" },
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::NewProp__LightChannel = { "_LightChannel", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAU_LightChannel_eventSetLightingChannelAll_Parms, _LightChannel), Z_Construct_UScriptStruct_FLightingChannels, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::NewProp__LightChannel_MetaData), Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::NewProp__LightChannel_MetaData) }; // 1272062624
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::NewProp__LightChannel,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "DisplayName", "\xeb\x9d\xbc\xec\x9d\xb4\xed\x8c\x85 \xec\xb1\x84\xeb\x84\x90 \xeb\xb3\x80\xea\xb2\xbd" },
		{ "ModuleRelativePath", "Public/ActorActions/AAU_LightChannel.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAAU_LightChannel, nullptr, "SetLightingChannelAll", nullptr, nullptr, Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::AAU_LightChannel_eventSetLightingChannelAll_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::AAU_LightChannel_eventSetLightingChannelAll_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAAU_LightChannel);
	UClass* Z_Construct_UClass_UAAU_LightChannel_NoRegister()
	{
		return UAAU_LightChannel::StaticClass();
	}
	struct Z_Construct_UClass_UAAU_LightChannel_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAAU_LightChannel_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorActionUtility,
		(UObject* (*)())Z_Construct_UPackage__Script_NNEditorHelper,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_LightChannel_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UAAU_LightChannel_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAAU_LightChannel_SetLightingChannelAll, "SetLightingChannelAll" }, // 2373205117
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_LightChannel_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAAU_LightChannel_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "ActorActions/AAU_LightChannel.h" },
		{ "ModuleRelativePath", "Public/ActorActions/AAU_LightChannel.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAAU_LightChannel_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAAU_LightChannel>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAAU_LightChannel_Statics::ClassParams = {
		&UAAU_LightChannel::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAAU_LightChannel_Statics::Class_MetaDataParams), Z_Construct_UClass_UAAU_LightChannel_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UAAU_LightChannel()
	{
		if (!Z_Registration_Info_UClass_UAAU_LightChannel.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAAU_LightChannel.OuterSingleton, Z_Construct_UClass_UAAU_LightChannel_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAAU_LightChannel.OuterSingleton;
	}
	template<> NNEDITORHELPER_API UClass* StaticClass<UAAU_LightChannel>()
	{
		return UAAU_LightChannel::StaticClass();
	}
	UAAU_LightChannel::UAAU_LightChannel(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAAU_LightChannel);
	UAAU_LightChannel::~UAAU_LightChannel() {}
	struct Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_LightChannel_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_LightChannel_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAAU_LightChannel, UAAU_LightChannel::StaticClass, TEXT("UAAU_LightChannel"), &Z_Registration_Info_UClass_UAAU_LightChannel, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAAU_LightChannel), 3037435667U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_LightChannel_h_1985563859(TEXT("/Script/NNEditorHelper"),
		Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_LightChannel_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNEditorHelper_Source_NNEditorHelper_Public_ActorActions_AAU_LightChannel_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
