#pragma once
#include "CoreMinimal.h"
#include "ServerQueueJoinResult.generated.h"

USTRUCT(BlueprintType)
struct FServerQueueJoinResult {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString ServerId;
    
    UPROPERTY(BlueprintReadOnly)
    FString IpAddress;
    
    UPROPERTY(BlueprintReadOnly)
    int32 QueuePort;
    
    UPROPERTY(BlueprintReadOnly)
    float DelayConnection;
    
    THEISLE_API FServerQueueJoinResult();
};
