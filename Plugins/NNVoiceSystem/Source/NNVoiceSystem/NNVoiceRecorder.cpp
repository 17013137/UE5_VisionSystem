#include "NNVoiceRecorder.h"
#include "NNVoiceSystem.h"
#include "Misc/Paths.h"
#include "Misc/FileHelper.h"
#include "Serialization/BufferArchive.h"
#include "HAL/PlatformFilemanager.h"
#include "Misc/DateTime.h"

UNNVoiceRecorder::UNNVoiceRecorder()
{
}

FString UNNVoiceRecorder::SaveToWavFile(const TArray<int16>& Samples, int32 SampleRate, const FString& SaveDirectory, const FString& BaseName)
{
    if (Samples.Num() == 0)
        return FString();

    IFileManager::Get().MakeDirectory(*SaveDirectory, true);

    const FString FilePath = FPaths::Combine(SaveDirectory, BaseName + TEXT(".wav"));

    FBufferArchive Ar;

    uint32 DataSize = Samples.Num() * sizeof(int16);
    uint32 ChunkSize = 36 + DataSize;

    Ar.Serialize((void*)"RIFF", 4);
    Ar.Serialize(&ChunkSize, 4);
    Ar.Serialize((void*)"WAVE", 4);

    Ar.Serialize((void*)"fmt ", 4);
    uint32 SubChunk1Size = 16;
    Ar.Serialize(&SubChunk1Size, 4);

    uint16 AudioFormat = 1;
    uint16 Channels = 1;
    uint16 BitsPerSample = 16;

    uint32 SR = SampleRate > 0 ? SampleRate : 48000;
    uint32 ByteRate = SR * Channels * sizeof(int16);
    uint16 BlockAlign = Channels * sizeof(int16);

    Ar.Serialize(&AudioFormat, 2);
    Ar.Serialize(&Channels, 2);
    Ar.Serialize(&SR, 4);
    Ar.Serialize(&ByteRate, 4);
    Ar.Serialize(&BlockAlign, 2);
    Ar.Serialize(&BitsPerSample, 2);

    Ar.Serialize((void*)"data", 4);
    Ar.Serialize(&DataSize, 4);
    Ar.Serialize((void*)Samples.GetData(), DataSize);

    if (FFileHelper::SaveArrayToFile(Ar, *FilePath))
    {
        UE_LOG(LogNNVoice, Log, TEXT("Saved recording: %s"), *FilePath);
        return FilePath;
    }

    return FString();
}
