#include "NNVoiceEditorSubsystem.h"
#if WITH_EDITOR
#include "NNVoiceManager.h"
#include "Engine/GameInstance.h"
#include "Editor.h"
#include "Misc/Paths.h"

void UNNVoiceEditorSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
}

void UNNVoiceEditorSubsystem::Deinitialize()
{
	StopEditorCapture();
	Super::Deinitialize();
}

bool UNNVoiceEditorSubsystem::StartEditorCapture()
{
	if (!VoiceManager)
	{
		VoiceManager = NewObject<UNNVoiceManager>(this);
		VoiceManager->Initialize(this);
		VoiceManager->EnablePhraseDetection(true, 0.02f, 0.7f);
		VoiceManager->OnPhraseSaved.AddUObject(this, &UNNVoiceEditorSubsystem::HandleManagerPhraseSaved);
		VoiceManager->OnProcessVoiceData.AddUObject(this, &UNNVoiceEditorSubsystem::HandleManagerVoiceData);
	}
	
	if (VoiceManager->IsCapturing())
		return false;

	UWorld* EditorWorld = GEditor ? GEditor->GetEditorWorldContext().World() : nullptr;
	if(nullptr == EditorWorld)
		return false;
	
	VoiceManager->StartCapture(EditorWorld);
	return true;
}

void UNNVoiceEditorSubsystem::StopEditorCapture()
{
	if (VoiceManager)
	{
		VoiceManager->StopCapture();
	}
}

void UNNVoiceEditorSubsystem::HandleManagerPhraseSaved(const FString& FilePath)
{
	if(!OnEditorRecordingComplete.IsBound())
		return;

	OnEditorRecordingComplete.Broadcast(FilePath);
}

void UNNVoiceEditorSubsystem::HandleManagerVoiceData(const TArray<unsigned char>& Data, float Rms) const
{
	if(!OnEditorRecordingProcessing.IsBound())
		return;
	
	OnEditorRecordingProcessing.Broadcast(Rms);
}
#endif // WITH_EDITOR
