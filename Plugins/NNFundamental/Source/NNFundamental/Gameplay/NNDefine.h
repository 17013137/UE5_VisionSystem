#pragma once
#include "CoreMinimal.h"

NNFUNDAMENTAL_API DECLARE_LOG_CATEGORY_EXTERN(NNLog, Log, All);
NNFUNDAMENTAL_API DECLARE_LOG_CATEGORY_EXTERN(NNWarning, Warning, All);
NNFUNDAMENTAL_API DECLARE_LOG_CATEGORY_EXTERN(NNError, Error, All);

#define LOG_CALLINFO (FString(__FUNCTION__) + TEXT("(") + FString::FromInt(__LINE__) + TEXT(")"))

#define	NN_Log(InFormat, ...)	  UE_LOG(NNLog, Log, InFormat, ##__VA_ARGS__);
#define	NN_WARNING(InFormat, ...) UE_LOG(NNWarning, Warning, InFormat, ##__VA_ARGS__);
#define	NN_ERROR(InFormat, ...)   UE_LOG(NNError, Error, InFormat, ##__VA_ARGS__);

#define	NN_LOG_CALLINFO(InFormat, ...)	  UE_LOG(NNLog, Log, TEXT("%s %s"), *LOG_CALLINFO, *FString::Printf(InFormat, ##__VA_ARGS__));
#define	NN_WARNING_CALLINFO(InFormat, ...) UE_LOG(NNWarning, Warning, TEXT("%s %s"), *LOG_CALLINFO, *FString::Printf(InFormat, ##__VA_ARGS__));
#define	NN_ERROR_CALLINFO(InFormat, ...)   UE_LOG(NNError, Error, TEXT("%s %s"), *LOG_CALLINFO, *FString::Printf(InFormat, ##__VA_ARGS__));

#define	NN_SCREEN(Format, ...)    if(GEngine) {GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, *FString::Printf(Format, ##__VA_ARGS__));}

#define NN_CHECK(expr) check(expr);
#define NN_ENSURE(expr) ensure(expr);

#define	NN_NewObject NewObject
#define	NN_DeleteObject(Object){					    \
NN_CHECK(Object != nullptr);				\
(Object->ConditionalBeginDestroy());		\
};