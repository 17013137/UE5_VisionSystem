// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Gameplay/Network/NNCoopPlayerState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NNFUNDAMENTAL_NNCoopPlayerState_generated_h
#error "NNCoopPlayerState.generated.h already included, missing '#pragma once' in NNCoopPlayerState.h"
#endif
#define NNFUNDAMENTAL_NNCoopPlayerState_generated_h

#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_SPARSE_DATA
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerSetReady_Implementation(bool bNewReady); \
 \
	DECLARE_FUNCTION(execOnRep_Ready); \
	DECLARE_FUNCTION(execIsReady); \
	DECLARE_FUNCTION(execServerSetReady); \
	DECLARE_FUNCTION(execSetReady);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_CALLBACK_WRAPPERS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANNCoopPlayerState(); \
	friend struct Z_Construct_UClass_ANNCoopPlayerState_Statics; \
public: \
	DECLARE_CLASS(ANNCoopPlayerState, APlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NNFundamental"), NO_API) \
	DECLARE_SERIALIZER(ANNCoopPlayerState) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		bIsReady=NETFIELD_REP_START, \
		NETFIELD_REP_END=bIsReady	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANNCoopPlayerState(ANNCoopPlayerState&&); \
	NO_API ANNCoopPlayerState(const ANNCoopPlayerState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANNCoopPlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANNCoopPlayerState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANNCoopPlayerState) \
	NO_API virtual ~ANNCoopPlayerState();


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_10_PROLOG
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_SPARSE_DATA \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_CALLBACK_WRAPPERS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_INCLASS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NNFUNDAMENTAL_API UClass* StaticClass<class ANNCoopPlayerState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
