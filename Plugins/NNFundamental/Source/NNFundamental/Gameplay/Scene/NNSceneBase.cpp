#include "NNSceneBase.h"

#include "NNFundamental/Gameplay/NNDefine.h"
#include "NNFundamental/Gameplay/Mananger/NNSceneManager.h"
#include "NNFundamental/Gameplay/Mananger/NNWidgetManager.h"

void UNNSceneBase::Begin()
{
	Super::Begin();

	LoadingProcessFuncs.Unbind();
	LoadingProcessFuncs.BindUObject(this, &UNNSceneBase::LoadingProcess);
}

void UNNSceneBase::Tick(float _fDeltaTime)
{
	Super::Tick(_fDeltaTime);
}

void UNNSceneBase::Exit()
{
	Super::Exit();
}

void UNNSceneBase::TickLoading(float _fDelta)
{
	if(LoadingProcessFuncs.IsBound())
	{
		if(LoadingProcessFuncs.Execute(_fDelta))
		{
			LoadingProcessFuncs.Unbind();
		}
	}
}

bool UNNSceneBase::IsCompleteLoading() const
{
	return !LoadingProcessFuncs.IsBound();
}

// ------------------------------------------------------------------------------------

void USampleScene::Begin()
{
	Super::Begin();
	
	NN_SCREEN(TEXT("테스트 로비 시작"))
	static FSoftObjectPath SampleWidget{TEXT("WidgetBlueprint'/NNFundamental/Widget/ServerWidget.ServerWidget'"});
	gWidgetMng.AddWidget(SampleWidget.ToString(), 0);	
}

void USampleScene::Tick(float _fDeltaTime)
{
	Super::Tick(_fDeltaTime);
}

void USampleScene::Exit()
{
	NN_SCREEN(TEXT("테스트 맵 끝"))
	gWidgetMng.RemoveAllWidgets();
	Super::Exit();
}

void USampleScene::LevelLoadComplete(const float _LoadTime, const FString& _MapName)
{

}
