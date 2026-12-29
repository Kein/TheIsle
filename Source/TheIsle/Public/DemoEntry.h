#pragma once
#include "CoreMinimal.h"
#include "DemoEntry.generated.h"

USTRUCT(BlueprintType)
struct FDemoEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString DisplayName;
    
    UPROPERTY(BlueprintReadOnly)
    FString Date;
    
    UPROPERTY(BlueprintReadOnly)
    FString Size;
    
    UPROPERTY(BlueprintReadOnly)
    int32 LengthInMS;
    
    UPROPERTY(BlueprintReadOnly)
    FDateTime CreationTime;
    
    THEISLE_API FDemoEntry();
};
