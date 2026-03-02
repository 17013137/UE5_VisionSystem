#include "NNFunctionLibrary.h"

#include "NNRootInstance.h"
#include "SocketSubsystem.h"
#include "Engine/AssetManager.h"
#include "Kismet/GameplayStatics.h"
#include "Mananger/NNNetworkManager.h"

TSharedPtr<FStreamableHandle> UNNFunctionLibrary::AsyncLoadAsset(const FSoftObjectPath& _AssetRef, TFunction<void()>&& _Callback)
{
	TSharedPtr<FStreamableHandle> Handle = UAssetManager::GetStreamableManager().RequestAsyncLoad(
		_AssetRef, FStreamableDelegate::CreateLambda(MoveTemp(_Callback)));
	
	return Handle;
}

TSharedPtr<FStreamableHandle> UNNFunctionLibrary::AsyncLoadAsset(const TArray<FSoftObjectPath>& _AssetRef, TFunction<void()>&& _Callback)
{
	return UAssetManager::Get().LoadAssetList(_AssetRef, FStreamableDelegate::CreateLambda(MoveTemp(_Callback)));
}

TSharedPtr<FStreamableHandle> UNNFunctionLibrary::AsyncLoadAsset(const FSoftObjectPath& _AssetRef,
	FStreamableDelegate _Callback)
{
	return UAssetManager::GetStreamableManager().RequestAsyncLoad(_AssetRef, _Callback);
}

TSharedPtr<FStreamableHandle> UNNFunctionLibrary::AsyncLoadAsset(const TArray<FSoftObjectPath>& _AssetRef,
	FStreamableDelegate _Callback)
{
	return UAssetManager::Get().LoadAssetList(_AssetRef, _Callback);
}

void UNNFunctionLibrary::SyncLoadAsset(const TArray<FSoftObjectPath>& _SofList)
{
	TArray<UObject*> LoadObjs;

	for(const auto& Sof : _SofList)
	{
		TSharedPtr<FStreamableHandle> Handle = UAssetManager::GetStreamableManager().RequestSyncLoad(Sof);
	}
}

UObject* UNNFunctionLibrary::SyncLoadAsset(const FSoftObjectPath& _AssetPath)
{
	TSoftObjectPtr<UObject> LoadPtr = TSoftObjectPtr<UObject>(_AssetPath); 
	return LoadPtr.LoadSynchronous();
}

AActor* UNNFunctionLibrary::SpawnActor(UClass* _Class, UWorld* _World, const FVector& _Loc, const FRotator& _Rot,
                                   const FString& _Label, ESpawnActorCollisionHandlingMethod _Method /*= ESpawnActorCollisionHandlingMethod::AlwaysSpawn*/ )
{
	if (_Class == nullptr || _World == nullptr) return nullptr;

	FActorSpawnParameters _params;
	_params.OverrideLevel = _World->GetCurrentLevel();
	_params.SpawnCollisionHandlingOverride = _Method;
	AActor* pNewActor = _World->SpawnActor(_Class, &_Loc, &_Rot, _params);
	
	return pNewActor;
}

FString UNNFunctionLibrary::GetLocalIP()
{
	bool bCanBindAll;
	TSharedRef<FInternetAddr> Addr = ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->GetLocalHostAddr(*GLog, bCanBindAll);

	return Addr->ToString(false);
}

class APlayerController* UNNFunctionLibrary::GetPC()
{
	UWorld* World = GInstance->GetWorld();
	if (!World)
		return nullptr;

	return UGameplayStatics::GetPlayerController(World, 0);
}

class UNNNetworkManager* UNNFunctionLibrary::GetNetManager()
{
	return UNNNetworkManager::HasInstance() ? UNNNetworkManager::GetInstance() : nullptr;
}

