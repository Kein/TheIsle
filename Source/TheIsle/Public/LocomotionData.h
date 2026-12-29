#pragma once
#include "CoreMinimal.h"
#include "InjurySpeedData.h"
#include "LocomotionData.generated.h"

USTRUCT(BlueprintType)
struct FLocomotionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FInjurySpeedData Standing;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FInjurySpeedData Crouched;
    
    THEISLE_API FLocomotionData();
};
