// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Gameplay/Network/NNCoopPlayerController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APawn;
#ifdef NNFUNDAMENTAL_NNCoopPlayerController_generated_h
#error "NNCoopPlayerController.generated.h already included, missing '#pragma once' in NNCoopPlayerController.h"
#endif
#define NNFUNDAMENTAL_NNCoopPlayerController_generated_h

#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_SPARSE_DATA
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void Server_ReportPawnBeginPlayReady_Implementation(APawn* InPawn); \
 \
	DECLARE_FUNCTION(execServer_ReportPawnBeginPlayReady); \
	DECLARE_FUNCTION(execReportPawnBeginPlayReady); \
	DECLARE_FUNCTION(execIsReady); \
	DECLARE_FUNCTION(execToggleReady); \
	DECLARE_FUNCTION(execSetReady);


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_ACCESSORS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_CALLBACK_WRAPPERS
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANNCoopPlayerController(); \
	friend struct Z_Construct_UClass_ANNCoopPlayerController_Statics; \
public: \
	DECLARE_CLASS(ANNCoopPlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NNFundamental"), NO_API) \
	DECLARE_SERIALIZER(ANNCoopPlayerController)


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ANNCoopPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANNCoopPlayerController(ANNCoopPlayerController&&); \
	NO_API ANNCoopPlayerController(const ANNCoopPlayerController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANNCoopPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANNCoopPlayerController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ANNCoopPlayerController) \
	NO_API virtual ~ANNCoopPlayerController();


#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_8_PROLOG
#define FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_SPARSE_DATA \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_ACCESSORS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_CALLBACK_WRAPPERS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_INCLASS_NO_PURE_DECLS \
	FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NNFUNDAMENTAL_API UClass* StaticClass<class ANNCoopPlayerController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectNS_feature_milestone_1_dhhan_VisionSystem_M_Prj_dir_Plugins_NNFundamental_Source_NNFundamental_Gameplay_Network_NNCoopPlayerController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
