// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Gameplay/Network/NNCoopGameState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NNFUNDAMENTAL_NNCoopGameState_generated_h
#error "NNCoopGameState.generated.h already included, missing '#pragma once' in NNCoopGameState.h"
#endif
#define NNFUNDAMENTAL_NNCoopGameState_generated_h

#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_6_DELEGATE \
NNFUNDAMENTAL_API void FNNOnCoopPlayerCountChanged_DelegateWrapper(const FMulticastScriptDelegate& NNOnCoopPlayerCountChanged, int32 ConnectedPlayers, int32 ReadyPlayers);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_7_DELEGATE \
NNFUNDAMENTAL_API void FNNOnStartupGateUpdated_DelegateWrapper(const FMulticastScriptDelegate& NNOnStartupGateUpdated, int32 ExpectedPlayers, int32 ConnectedPlayers, int32 PawnReadyPlayers, bool bStartupGateOpen, bool bForcedStartByTimeout);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_SPARSE_DATA
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnRep_StartupGateState); \
	DECLARE_FUNCTION(execOnRep_PlayerCounts);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANNCoopGameState(); \
	friend struct Z_Construct_UClass_ANNCoopGameState_Statics; \
public: \
	DECLARE_CLASS(ANNCoopGameState, AGameStateBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NNFundamental"), NO_API) \
	DECLARE_SERIALIZER(ANNCoopGameState) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		ConnectedPlayers=NETFIELD_REP_START, \
		ReadyPlayers, \
		ExpectedPlayers, \
		PawnReadyPlayers, \
		bStartupGateOpen, \
		bForcedStartByTimeout, \
		NETFIELD_REP_END=bForcedStartByTimeout	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANNCoopGameState(ANNCoopGameState&&); \
	NO_API ANNCoopGameState(const ANNCoopGameState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANNCoopGameState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANNCoopGameState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANNCoopGameState) \
	NO_API virtual ~ANNCoopGameState();


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_9_PROLOG
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_SPARSE_DATA \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_INCLASS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NNFUNDAMENTAL_API UClass* StaticClass<class ANNCoopGameState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopGameState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
