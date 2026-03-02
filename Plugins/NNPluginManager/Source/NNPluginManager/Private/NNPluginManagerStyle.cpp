// Copyright Epic Games, Inc. All Rights Reserved.

#include "NNPluginManagerStyle.h"
#include "NNPluginManager.h"
#include "Framework/Application/SlateApplication.h"
#include "Styling/SlateStyleRegistry.h"
#include "Slate/SlateGameResources.h"
#include "Interfaces/IPluginManager.h"
#include "Styling/SlateStyleMacros.h"

#define RootToContentDir Style->RootToContentDir

TSharedPtr<FSlateStyleSet> FNNPluginManagerStyle::StyleInstance = nullptr;

void FNNPluginManagerStyle::Initialize()
{
	if (!StyleInstance.IsValid())
	{
		StyleInstance = Create();
		FSlateStyleRegistry::RegisterSlateStyle(*StyleInstance);
	}
}

void FNNPluginManagerStyle::Shutdown()
{
	FSlateStyleRegistry::UnRegisterSlateStyle(*StyleInstance);
	ensure(StyleInstance.IsUnique());
	StyleInstance.Reset();
}

FName FNNPluginManagerStyle::GetStyleSetName()
{
	static FName StyleSetName(TEXT("NNPluginManagerStyle"));
	return StyleSetName;
}


const FVector2D Icon16x16(16.0f, 16.0f);
const FVector2D Icon20x20(20.0f, 20.0f);

TSharedRef< FSlateStyleSet > FNNPluginManagerStyle::Create()
{
	TSharedRef< FSlateStyleSet > Style = MakeShareable(new FSlateStyleSet("NNPluginManagerStyle"));
	Style->SetContentRoot(IPluginManager::Get().FindPlugin("NNPluginManager")->GetBaseDir() / TEXT("Resources"));

	
	Style->Set("NNPluginManager.PluginAction", new IMAGE_BRUSH(TEXT("Icon128"), Icon20x20));
	return Style;
}

void FNNPluginManagerStyle::ReloadTextures()
{
	if (FSlateApplication::IsInitialized())
	{
		FSlateApplication::Get().GetRenderer()->ReloadTextureResources();
	}
}

const ISlateStyle& FNNPluginManagerStyle::Get()
{
	return *StyleInstance;
}
