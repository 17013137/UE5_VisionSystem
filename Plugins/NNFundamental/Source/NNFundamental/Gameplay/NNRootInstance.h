#pragma once
#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "NNRootInstance.generated.h"

/**
 * 
 */
enum class ENNDevice : uint8
{
	NONE,
	EOS,
	AOS,
	IOS = 0xff
};

UCLASS(NotBlueprintable, NotBlueprintType)
class NNFUNDAMENTAL_API UNNRootInstance : public UGameInstance
{
	GENERATED_BODY()

protected:
	virtual void Init() override;
	virtual void Shutdown() override;
	virtual bool Tick(float _DeltaTime);
protected:
	virtual void OnInitSingletons() {}
	virtual void OnFinalizeSingletons() {}
	TArray<class ISingleton*> Singletons;
protected:
	virtual void OnWorldBeginPlay();
	virtual void LoadComplete(const float LoadTime, const FString& MapName) override;

private:
	void InitSingletons();
	void FinalizeSingletons();
private:
	FTSTicker::FDelegateHandle TickDelegateHandle;
	ENNDevice Device = ENNDevice::NONE;
};

extern NNFUNDAMENTAL_API UNNRootInstance* GInstance;