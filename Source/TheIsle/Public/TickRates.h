#pragma once
#include "CoreMinimal.h"
#include "TickRates.generated.h"

USTRUCT(BlueprintType)
struct FTickRates {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Roam;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float AlertRoam;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Aggressive;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Flee;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Defensive;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Custom1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Custom2;
    
    THEISLE_API FTickRates();
};
