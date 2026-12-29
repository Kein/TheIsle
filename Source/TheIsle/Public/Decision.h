#pragma once
#include "CoreMinimal.h"
#include "Decision.generated.h"

USTRUCT(BlueprintType)
struct FDecision {
    GENERATED_BODY()
public:
    UPROPERTY()
    float Time;
    
    UPROPERTY()
    FName State;
    
    UPROPERTY()
    FString Why;
    
    THEISLE_API FDecision();
};
