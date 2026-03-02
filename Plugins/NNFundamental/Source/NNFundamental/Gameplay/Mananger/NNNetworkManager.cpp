#include "NNNetworkManager.h"

#include "Engine/World.h"
#include "Kismet/GameplayStatics.h"
#include "OnlineSubsystem.h"
#include "SocketSubsystem.h"
#include "NNFundamental/Gameplay/NNDefine.h"
#include "NNFundamental/Gameplay/NNFunctionLibrary.h"
#include "NNFundamental/Gameplay/NNRootInstance.h"

static const FName SESSION_NAME = NAME_GameSession;
static const FName SETTING_SERVER_HOST_ADDRESS = TEXT("NN_SERVER_HOST_ADDRESS");

void UNNNetworkManager::Initialize()
{
	auto Subsystem = IOnlineSubsystem::Get();
	if (Subsystem)
	{
		SessionInterface = Subsystem->GetSessionInterface();
	}

	GEngine->OnNetworkFailure().AddUObject(this,&UNNNetworkManager::OnNetworkFailure);
	GEngine->OnTravelFailure().AddUObject(this, &UNNNetworkManager::OnTravelFailure);
}

void UNNNetworkManager::Finalize()
{
	if (SessionInterface.IsValid())
	{
		if (auto pSessionInterface = SessionInterface.Pin())
		{
			if (FNamedOnlineSession* ExistingSession = pSessionInterface->GetNamedSession(SESSION_NAME))
			{
				pSessionInterface->DestroySession(SESSION_NAME);
			}
			pSessionInterface->ClearOnCreateSessionCompleteDelegates(this);
			pSessionInterface->ClearOnJoinSessionCompleteDelegates(this);
			pSessionInterface->ClearOnFindSessionsCompleteDelegates(this);
		}
	}
	SessionInterface.Reset();
	SessionSearch.Reset();
}

void UNNNetworkManager::Tick(float _DeltaTime)
{
}

bool UNNNetworkManager::CreateListenSession(UObject* WorldContextObject, const FString& MapName,
                                            const FString& Options)
{
	if (!WorldContextObject || !SessionInterface.IsValid())
		return false;

	FOnlineSessionSettings Settings;
	Settings.bIsLANMatch = true;
	Settings.NumPublicConnections = 4;
	Settings.bShouldAdvertise = true;
	Settings.bUsesPresence = true;
	Settings.bAllowJoinInProgress = true;
	Settings.bAllowJoinViaPresence = true;

	bool bCanBindAll;
	TSharedRef<FInternetAddr> Addr = ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->GetLocalHostAddr(*GLog, bCanBindAll);

	FString ServerAddress = UNNFunctionLibrary::GetLocalIP();
	Settings.Set(SETTING_SERVER_HOST_ADDRESS, ServerAddress);

	if (!SessionInterface.IsValid())
		return false;

	SessionInterface.Pin()->OnCreateSessionCompleteDelegates.AddUObject(this, &UNNNetworkManager::OnCreateSessionComplete, MapName);
	return SessionInterface.Pin()->CreateSession(0, SESSION_NAME, Settings);
}

bool UNNNetworkManager::JoinListenSession(UObject* WorldContextObject, const FString& Address)
{
	if (!SessionInterface.IsValid())
		return false;

	if (!SessionSearch.IsValid() || SessionSearch->SearchResults.Num() == 0)
	{
		APlayerController* PC = UGameplayStatics::GetPlayerController(WorldContextObject, 0);
		if (PC && !Address.IsEmpty())
		{
			PC->ClientTravel(Address, TRAVEL_Absolute);
			return true;
		}
		OnSessionJoined.Broadcast(false);
		return false;
	}

	if (!SessionInterface.IsValid())
		return false;

	auto pSessionInterface = SessionInterface.Pin();
	pSessionInterface->OnJoinSessionCompleteDelegates.AddLambda([this, WorldContextObject](FName Name, EOnJoinSessionCompleteResult::Type Result)
		{
			if (!SessionInterface.IsValid())
				return;
			auto pSessionInterface = SessionInterface.Pin();
			bool bSuccess = (Result == EOnJoinSessionCompleteResult::Success);

			if (!bSuccess)
				return;

			FString ConnectString;
			if (pSessionInterface->GetResolvedConnectString(Name, ConnectString))
			{
				APlayerController* PC = UGameplayStatics::GetPlayerController(WorldContextObject, 0);
				if (PC)
				{
					PC->ClientTravel(ConnectString, TRAVEL_Absolute);
				}
			}
		});

	SessionIndex = 0;
	for (int32 i = 0; i < SessionSearch->SearchResults.Num(); ++i)
	{
		const FOnlineSessionSearchResult& Result = SessionSearch->SearchResults[i];
		FString HostAddress;
		if (Result.Session.SessionSettings.Get(SETTING_SERVER_HOST_ADDRESS, HostAddress))
		{
			if (HostAddress == Address)
			{
				SessionIndex = i;
				break;
			}
		}
	}

	return pSessionInterface->JoinSession(
		0,
		SESSION_NAME,
		SessionSearch->SearchResults[SessionIndex]
	);
}

bool UNNNetworkManager::FindSessions(UObject* WorldContextObject)
{
	if (!SessionInterface.IsValid())
		return false;

	SessionSearch = MakeShareable(new FOnlineSessionSearch());
	SessionSearch->bIsLanQuery = true;
	SessionSearch->MaxSearchResults = 10;

	SessionInterface.Pin()->OnFindSessionsCompleteDelegates.AddLambda(
		[this](bool bSuccess)
		{
			OnSessionsFound.Broadcast(bSuccess);
		});

	return SessionInterface.Pin()->FindSessions(0, SessionSearch.ToSharedRef());
}

const TArray<FOnlineSessionSearchResult>& UNNNetworkManager::GetSearchResults() const
{
	static TArray<FOnlineSessionSearchResult> EmptyResults;
	return SessionSearch.IsValid() ? SessionSearch->SearchResults : EmptyResults;
}

void UNNNetworkManager::OnCreateSessionComplete(FName Name, bool bSuccess, FString MapName) const
{
	OnSessionCreated.Broadcast(bSuccess);
	if (!bSuccess)
		return;

	UWorld* World = GInstance->GetWorld();
	if (!World)
		return;

	World->ServerTravel(MapName + TEXT("?listen"));
}

void UNNNetworkManager::OnNetworkFailure(UWorld* World, UNetDriver* NetDriver, ENetworkFailure::Type Arg,
	const FString& Message) const
{
	NN_SCREEN(TEXT("TravelFailure: %s"), *Message);
	OnSessionJoined.Broadcast(false);
}

void UNNNetworkManager::OnTravelFailure(UWorld*, ETravelFailure::Type, const FString& Message) const
{
	NN_SCREEN(TEXT("TravelFailure: %s"), *Message);
	OnSessionJoined.Broadcast(false);
}


