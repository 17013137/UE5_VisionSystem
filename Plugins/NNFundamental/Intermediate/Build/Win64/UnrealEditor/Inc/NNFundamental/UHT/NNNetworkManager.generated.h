// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Gameplay/Mananger/NNNetworkManager.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
#ifdef NNFUNDAMENTAL_NNNetworkManager_generated_h
#error "NNNetworkManager.generated.h already included, missing '#pragma once' in NNNetworkManager.h"
#endif
#define NNFUNDAMENTAL_NNNetworkManager_generated_h

#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_44_DELEGATE \
static void FOnSessionCreated_DelegateWrapper(const FMulticastScriptDelegate& OnSessionCreated, bool bSuccess);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_45_DELEGATE \
static void FOnSessionJoined_DelegateWrapper(const FMulticastScriptDelegate& OnSessionJoined, bool bSuccess);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_46_DELEGATE \
static void FOnSessionsFound_DelegateWrapper(const FMulticastScriptDelegate& OnSessionsFound, bool bSuccess);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_SPARSE_DATA
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execFindSessions); \
	DECLARE_FUNCTION(execJoinListenSession); \
	DECLARE_FUNCTION(execCreateListenSession);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNNNetworkManager(); \
	friend struct Z_Construct_UClass_UNNNetworkManager_Statics; \
public: \
	DECLARE_CLASS(UNNNetworkManager, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NNFundamental"), NO_API) \
	DECLARE_SERIALIZER(UNNNetworkManager)


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNNNetworkManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNNNetworkManager(UNNNetworkManager&&); \
	NO_API UNNNetworkManager(const UNNNetworkManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNNNetworkManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNNNetworkManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNNNetworkManager) \
	NO_API virtual ~UNNNetworkManager();


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_12_PROLOG
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_SPARSE_DATA \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_INCLASS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NNFUNDAMENTAL_API UClass* StaticClass<class UNNNetworkManager>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Mananger_NNNetworkManager_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
