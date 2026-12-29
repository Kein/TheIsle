#pragma once
#include "CoreMinimal.h"
#include "ServerConnectionDetails.generated.h"

USTRUCT(BlueprintType)
struct FServerConnectionDetails {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString RequestID;
    
    UPROPERTY(BlueprintReadOnly)
    FString LaunchState;
    
    UPROPERTY(BlueprintReadOnly)
    FString ServerId;
    
    UPROPERTY(BlueprintReadOnly)
    FString ConnectionEndpoint;
    
    UPROPERTY(BlueprintReadOnly)
    FString SessionId;
    
    UPROPERTY(BlueprintReadOnly)
    bool bHasRetryAfterSeconds;
    
    UPROPERTY(BlueprintReadOnly)
    float RetryAfterSeconds;
    
    UPROPERTY(BlueprintReadOnly)
    FString Message;
    
    THEISLE_API FServerConnectionDetails();
};
