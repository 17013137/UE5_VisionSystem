// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/StreamableManager.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "NNFunctionLibrary.generated.h"

/**
 * 
 */
UCLASS()
class NNFUNDAMENTAL_API UNNFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
public:
	static TSharedPtr<FStreamableHandle> AsyncLoadAsset(const FSoftObjectPath& _AssetRef, TFunction<void()>&& _Callback);
	static TSharedPtr<FStreamableHandle> AsyncLoadAsset(const TArray<FSoftObjectPath>& _AssetRef, TFunction<void()>&& _Callback);
	static TSharedPtr<FStreamableHandle> AsyncLoadAsset(const FSoftObjectPath& _AssetRef, FStreamableDelegate _Callback);
	static TSharedPtr<FStreamableHandle> AsyncLoadAsset(const TArray<FSoftObjectPath>& _AssetRef, FStreamableDelegate _Callback);
	static void		SyncLoadAsset(const TArray<FSoftObjectPath>& _SofList);
	static UObject* SyncLoadAsset(const FSoftObjectPath& _AssetPath);
	static AActor*	SpawnActor(UClass* _Class, UWorld* _World, const FVector& _Loc, const FRotator& _Rot, const FString& _Label,
							  ESpawnActorCollisionHandlingMethod _Method = ESpawnActorCollisionHandlingMethod::AlwaysSpawn);
public:
	UFUNCTION(BlueprintCallable, Category = "NN|Network", meta = (WorldContext = "WorldContextObject"))
	static FString GetLocalIP();

	UFUNCTION(BlueprintCallable, Category = "NN|Network", meta = (WorldContext = "WorldContextObject"))
	static class UNNNetworkManager* GetNetManager();

	UFUNCTION(BlueprintCallable, Category = "NN|Util", meta = (WorldContext = "WorldContextObject"))
	static class APlayerController* GetPC();
};
