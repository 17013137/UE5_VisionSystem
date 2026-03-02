#pragma once
#include "CoreMinimal.h"
#include "NNFundamental/Gameplay/NNStateBase.h"
#include "NNSceneBase.generated.h"

DECLARE_DELEGATE_RetVal_OneParam(bool, FNNLoadingProcessFunc, float);

UCLASS()
class NNFUNDAMENTAL_API UNNSceneBase : public UNNStateBase
{
	GENERATED_BODY()
	
public:
	virtual void Begin() override;
	virtual void Tick(float _fDeltaTime) override;
	virtual void Exit() override;

	void TickLoading(float _fDelta);
	bool IsCompleteLoading() const;
	/**
	 @brief OpenLevel후 레벨로드 완료시 호출받는 함수 
	 */
	virtual void LevelLoadComplete(const float _LoadTime, const FString& _MapName) {};
	virtual void AdditionalLevel_LoadComplete() {};
protected:
	virtual bool LoadingProcess(float _fDeltaTime) { return true; }

private:
	FNNLoadingProcessFunc LoadingProcessFuncs;
};

UCLASS()
class NNFUNDAMENTAL_API USampleScene : public UNNSceneBase
{
	GENERATED_BODY()
public:
	virtual void Begin() override;
	virtual void Tick(float _fDeltaTime) override;
	virtual void Exit() override;
private:
	virtual void LevelLoadComplete(const float _LoadTime, const FString& _MapName) override;
};