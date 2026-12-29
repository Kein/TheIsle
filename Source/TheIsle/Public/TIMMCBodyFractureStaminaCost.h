#pragma once
#include "CoreMinimal.h"
#include "GameplayModMagnitudeCalculation.h"
#include "TIMMCBodyFractureStaminaCost.generated.h"

UCLASS()
class THEISLE_API UTIMMCBodyFractureStaminaCost : public UGameplayModMagnitudeCalculation {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    float StaminaCostPercentage;
    
    UTIMMCBodyFractureStaminaCost();

};
