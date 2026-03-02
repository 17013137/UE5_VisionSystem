#pragma once

#include "CoreMinimal.h"

#if WITH_EDITORONLY_DATA
#include "EditorSubsystem.h"
#include "NNVoiceEditorSubsystem.generated.h"

class UNNVoiceSubsystem;
class UNNVoiceManager;

namespace Audio { class FAudioCaptureSynth; }

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEditorRecordingComplete, const FString&, FilePath);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEditorRecordingProcessing, float, NewJeansHanni);

UCLASS()
class NNVOICESYSTEM_API UNNVoiceEditorSubsystem : public UEditorSubsystem
{
	GENERATED_BODY()
public:
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;

	UFUNCTION(BlueprintCallable, Category="NNVoice|Editor")
	bool StartEditorCapture();

	UFUNCTION(BlueprintCallable, Category="NNVoice|Editor")
	void StopEditorCapture();

	UPROPERTY(BlueprintAssignable, Category="NNVoice|Editor")
	FOnEditorRecordingComplete OnEditorRecordingComplete;
	UPROPERTY(BlueprintAssignable, Category="NNVoice|Editor")
	FOnEditorRecordingProcessing OnEditorRecordingProcessing;
private:
	UPROPERTY(Transient)
	TObjectPtr<UNNVoiceManager> VoiceManager = nullptr;

	void HandleManagerPhraseSaved(const FString& FilePath);
	void HandleManagerVoiceData(const TArray<unsigned char>& Data, float Rms) const;
};
#endif // WITH_EDITORONLY_DATA

