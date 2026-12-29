#pragma once
#include "CoreMinimal.h"
#include "TIReplayEvent.generated.h"

USTRUCT(BlueprintType)
struct FTIReplayEvent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString ID;
    
    UPROPERTY(BlueprintReadOnly)
    FString Group;
    
    UPROPERTY(BlueprintReadOnly)
    FString MetaData;
    
    UPROPERTY(BlueprintReadOnly)
    int32 Time1;
    
    UPROPERTY(BlueprintReadOnly)
    int32 Time2;
    
    THEISLE_API FTIReplayEvent();
};
