#include "NNVoiceModulator.h"
#include "Sound/SoundSubmix.h"
#include "Components/AudioComponent.h"
#include "Sound/SoundEffectSubmix.h"
#include "NNVoiceSystem.h"
#include "UObject/UnrealType.h"

UNNVoiceModulator::UNNVoiceModulator()
    : ManagedSubmix(nullptr)
    , WetLevel(1.0f)
{
}

UNNVoiceModulator* UNNVoiceModulator::CreateVoiceModulator(UObject* WorldContextObject)
{
    UObject* Outer = WorldContextObject ? WorldContextObject : GetTransientPackage();
    return NewObject<UNNVoiceModulator>(Outer);
}

void UNNVoiceModulator::CreateManagedSubmix()
{
    if (ManagedSubmix)
    {
        return;
    }

    ManagedSubmix = NewObject<USoundSubmix>(this, NAME_None);
    if (ManagedSubmix)
    {
        ManagedSubmix->AddToRoot();
    }
}

void UNNVoiceModulator::DestroyManagedSubmix()
{
    if (ManagedSubmix)
    {
        ManagedSubmix->RemoveFromRoot();
        ManagedSubmix = nullptr;
    }
}

void UNNVoiceModulator::AttachAudioComponentToSubmix(UAudioComponent* AudioComp, float SendLevel)
{
    if (!AudioComp || !ManagedSubmix)
    {
        return;
    }

    AudioComp->SetSubmixSend(ManagedSubmix, SendLevel);
}

void UNNVoiceModulator::AddSubmixEffectPreset(USoundEffectSubmixPreset* Preset)
{
    if (!Preset)
    {
        return;
    }

    if (!ManagedSubmix)
    {
        CreateManagedSubmix();
        if (!ManagedSubmix)
            return;
    }

    AppliedPresets.AddUnique(Preset);

    static const FName CandidateNames[] = { FName(TEXT("SoundEffectChain")), FName(TEXT("SubmixEffectChain")), FName(TEXT("SoundEffectSubmixChain")), FName(TEXT("SubmixEffectChain")), FName(TEXT("EffectChain")) };
    for (const FName& Candidate : CandidateNames)
    {
        FArrayProperty* ArrayProp = FindFProperty<FArrayProperty>(ManagedSubmix->GetClass(), Candidate);
        if (!ArrayProp)
            continue;

        // Expect the array inner to be a struct that contains an object property referencing the preset
        FStructProperty* InnerStructProp = CastField<FStructProperty>(ArrayProp->Inner);
        if (!InnerStructProp)
            continue;

        void* ArrayPtr = ArrayProp->ContainerPtrToValuePtr<void>(ManagedSubmix);
        if (!ArrayPtr)
            continue;

        FScriptArrayHelper ArrayHelper(ArrayProp, ArrayPtr);
        int32 NewIndex = ArrayHelper.AddValue();
        void* NewElementPtr = ArrayHelper.GetRawPtr(NewIndex);

        // Find the first object property in the struct that is a USoundEffectSubmixPreset
        for (TFieldIterator<FProperty> It(InnerStructProp->Struct); It; ++It)
        {
            FObjectProperty* ObjProp = CastField<FObjectProperty>(*It);
            if (!ObjProp)
                continue;

            if (ObjProp->PropertyClass && ObjProp->PropertyClass->IsChildOf(USoundEffectSubmixPreset::StaticClass()))
            {
                // Set the preset pointer into the newly added struct entry
                void* DestPtr = ObjProp->ContainerPtrToValuePtr<void>(NewElementPtr);
                ObjProp->SetObjectPropertyValue(DestPtr, Preset);

                UE_LOG(LogNNVoice, Log, TEXT("Added submix effect preset '%s' to ManagedSubmix via property '%s'."), *Preset->GetName(), *Candidate.ToString());

#if WITH_EDITOR
                // Mark package dirty so editor can pick up changes; no-op at runtime but safe
                ManagedSubmix->MarkPackageDirty();
#endif
                return;
            }
        }

        // If we couldn't find a matching object property, remove the element we added
        ArrayHelper.RemoveValues(NewIndex, 1);
    }

    // Fallback: no matching chain property found, keep preset in AppliedPresets for later use
    UE_LOG(LogNNVoice, Warning, TEXT("Could not apply submix preset at runtime; stored for later application."));
}

void UNNVoiceModulator::ClearSubmixEffects()
{
    if (!ManagedSubmix)
    {
        AppliedPresets.Reset();
        return;
    }

    static const FName CandidateNames[] = { FName(TEXT("SoundEffectChain")), FName(TEXT("SubmixEffectChain")), FName(TEXT("SoundEffectSubmixChain")), FName(TEXT("SubmixEffectChain")), FName(TEXT("EffectChain")) };

    bool bCleared = false;
    for (const FName& Candidate : CandidateNames)
    {
        FArrayProperty* ArrayProp = FindFProperty<FArrayProperty>(ManagedSubmix->GetClass(), Candidate);
        if (!ArrayProp)
            continue;

        void* ArrayPtr = ArrayProp->ContainerPtrToValuePtr<void>(ManagedSubmix);
        if (!ArrayPtr)
            continue;

        FScriptArrayHelper ArrayHelper(ArrayProp, ArrayPtr);
        const int32 Num = ArrayHelper.Num();
        if (Num > 0)
        {
            ArrayHelper.RemoveValues(0, Num);
            bCleared = true;
#if WITH_EDITOR
            ManagedSubmix->MarkPackageDirty();
#endif
        }
    }

    AppliedPresets.Reset();
}

void UNNVoiceModulator::SetWetLevel(float InWet)
{
    WetLevel = FMath::Clamp(InWet, 0.0f, 1.0f);
    UE_LOG(LogNNVoice, Verbose, TEXT("UNNVoiceModulator::SetWetLevel %f"), WetLevel);
}
