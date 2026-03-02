#include "NNRootInstance.h"

#include "NNDefine.h"
#include "NNSingleton.h"
#include "Mananger/NNSceneManager.h"
#include "Windows/WindowsPlatformApplicationMisc.h"

UNNRootInstance* GInstance = nullptr;

void UNNRootInstance::Init()
{
	Super::Init();

	GInstance = this;

#if defined(ANDROID_PLATFORM)
	Device = EDDDevice::AOS;
	FPlatformApplicationMisc::ControlScreensaver(FGenericPlatformApplicationMisc::EScreenSaverAction::Disable);
#elif defined(IOS_PLATFORM)
	Device = EDDDevice::IOS;
	FPlatformApplicationMisc::ControlScreensaver(FGenericPlatformApplicationMisc::EScreenSaverAction::Disable);
#else
	Device = ENNDevice::EOS;
#endif
	
	InitSingletons();
	
	if (UWorld* pWorld = GetWorld())
	{
		pWorld->OnWorldBeginPlay.AddUObject(this, &ThisClass::OnWorldBeginPlay);
	}

	TickDelegateHandle = FTSTicker::GetCoreTicker().AddTicker(FTickerDelegate::CreateUObject(this, &ThisClass::Tick));
}

void UNNRootInstance::Shutdown()
{
	FTSTicker::GetCoreTicker().RemoveTicker(TickDelegateHandle);

	if (UWorld* pWorld = GetWorld())
	{
		pWorld->OnWorldBeginPlay.RemoveAll(this);
	}

	GEngine->OnNetworkFailure().RemoveAll(this);
	
	FinalizeSingletons();
	
	GInstance = nullptr;
	Super::Shutdown();
}

bool UNNRootInstance::Tick(float _DeltaTime)
{
	for (ISingleton* Singleton : Singletons)
	{
		Singleton->Tick(_DeltaTime);
	}
	return true;
}

void UNNRootInstance::OnWorldBeginPlay()
{
}

void UNNRootInstance::LoadComplete(const float LoadTime, const FString& MapName)
{
	UGameInstance::LoadComplete(LoadTime, MapName);
	gSceneMng.LoadComplete(LoadTime, MapName);
}

void UNNRootInstance::InitSingletons()
{
	Singletons.Reset();
	OnInitSingletons();
	for (ISingleton* Singleton : Singletons)
	{
		Singleton->Initialize();
	}
}

void UNNRootInstance::FinalizeSingletons()
{
	for (ISingleton* Singleton : Singletons)
	{
		Singleton->Finalize();
		Singleton = nullptr;
	}
	
	OnFinalizeSingletons();
	Singletons.Reset();
}