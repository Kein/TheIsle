#pragma once
#include "CoreMinimal.h"
#include "LocomotionSequence.h"
#include "SpeedData.generated.h"

USTRUCT(BlueprintType)
struct FSpeedData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FLocomotionSequence Walk;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FLocomotionSequence Trot;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FLocomotionSequence Sprint;
    
    THEISLE_API FSpeedData();
};
