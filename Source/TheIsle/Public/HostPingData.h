#pragma once
#include "CoreMinimal.h"
#include "HostPingData.generated.h"

USTRUCT(BlueprintType)
struct FHostPingData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    FString HostString;
    
    THEISLE_API FHostPingData();
};
