#pragma once
#include "CoreMinimal.h"
#include "LocomotionSequence.generated.h"

USTRUCT(BlueprintType)
struct FLocomotionSequence {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float Speed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float Length;
    
    THEISLE_API FLocomotionSequence();
};
