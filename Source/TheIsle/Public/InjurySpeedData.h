#pragma once
#include "CoreMinimal.h"
#include "SpeedData.h"
#include "InjurySpeedData.generated.h"

USTRUCT(BlueprintType)
struct FInjurySpeedData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FSpeedData Uninjured;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FSpeedData InjuredLeg;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FSpeedData InjuredBody;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FSpeedData InjuredLegsAndBody;
    
    THEISLE_API FInjurySpeedData();
};
