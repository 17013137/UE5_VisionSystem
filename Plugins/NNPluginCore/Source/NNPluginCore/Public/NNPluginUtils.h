#pragma once

#include "CoreMinimal.h"

NNPLUGINCORE_API DECLARE_LOG_CATEGORY_EXTERN(NNPlugin, Log, All);
#define NNLOG_CALLINFO (FString(__FUNCTION__)+TEXT("(")+FString::FromInt(__LINE__)+TEXT(")"))
#define NNLOG_S(Verbosity) UE_LOG(NNPlugin,Verbosity,TEXT("%s"),*NNLOG_CALLINFO)
#define NNLOG(Verbosity,Format,...) UE_LOG(NNPlugin,Verbosity,TEXT("%s %s"),*NNLOG_CALLINFO, *FString::Printf(Format,##__VA_ARGS__))

class NNPLUGINCORE_API NNPluginUtils
{
public:
	static FString NormalizeDstPath(TSet<FString>& _NameSet, const FString& _DstPath);
	static void ClassifyMoveFolder(const FString& _GameRelativeDir, UObject* _TargetObject, bool bDelete);
	static void ReculsiveMoveAsset(const FString& _GameRelativeDir, FAssetData _CurrentMoveTarget, TSet<FAssetData>& _MoveTargets, TSet<FString>& _NameSet);
	static FString GameDirToAbsoluteDir(const FString& _GameDir);
	static void DeleteEmptyDirectory(const FString& _AbsoluteDir);
	static FString NormalizeName(const FString& _ObjectName);

	static void MoveAsset(TSet<FString>& _NameSet, const FString& _DstDir, const FAssetData& _SrcAsset);

private:
	static void MoveAsset(const FString& _DstPath, const FString& _SrcDir);
};