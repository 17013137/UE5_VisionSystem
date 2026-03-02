#pragma once

#include "CoreMinimal.h"
#include "OnlineSessionSettings.h"
#include "Interfaces/OnlineSessionInterface.h"
#include "NNFundamental/Gameplay/NNSingleton.h"
#include "NNNetworkManager.generated.h"

/**
 * 네트워크 세션 관리 클래스
 */
UCLASS()
class NNFUNDAMENTAL_API UNNNetworkManager : public UObject, public NNSingleton<UNNNetworkManager>
{
    GENERATED_BODY()

protected:
    virtual void Initialize() override;
    virtual void Finalize() override;
    virtual void Tick(float _DeltaTime) override;
public:
    // 세션 생성
    UFUNCTION(BlueprintCallable, Category = "NN|Network", meta = (WorldContext = "WorldContextObject"))
    bool CreateListenSession(UObject* WorldContextObject, const FString& MapName, const FString& Options = TEXT(""));

    // 세션 조인
    UFUNCTION(BlueprintCallable, Category = "NN|Network", meta = (WorldContext = "WorldContextObject"))
    bool JoinListenSession(UObject* WorldContextObject, const FString& Address);

    // 세션 검색 시작
    UFUNCTION(BlueprintCallable, Category = "NN|Network", meta = (WorldContext = "WorldContextObject"))
    bool FindSessions(UObject* WorldContextObject);

    // 세션 검색 결과 가져오기
    const TArray<FOnlineSessionSearchResult>& GetSearchResults() const;
    
private:
    void OnCreateSessionComplete(FName Name, bool bSuccess, FString MapName) const;
    void OnNetworkFailure(UWorld* World, UNetDriver* NetDriver, ENetworkFailure::Type Arg, const FString& String) const;
    void OnTravelFailure(UWorld*, ETravelFailure::Type, const FString&) const;
public:

    // 이벤트 델리게이트
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSessionCreated, bool, bSuccess);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSessionJoined, bool, bSuccess);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSessionsFound, bool, bSuccess);

    UPROPERTY(BlueprintAssignable, Category = "NN|Network")
    FOnSessionCreated OnSessionCreated;

    UPROPERTY(BlueprintAssignable, Category = "NN|Network")
    FOnSessionJoined OnSessionJoined;

    UPROPERTY(BlueprintAssignable, Category = "NN|Network")
    FOnSessionsFound OnSessionsFound;

private:
    TSharedPtr<FOnlineSessionSearch> SessionSearch;
    int32 SessionIndex = 0;
    TWeakPtr<IOnlineSession> SessionInterface;
};

#define gNetMng (*UNNNetworkManager::GetInstance())

