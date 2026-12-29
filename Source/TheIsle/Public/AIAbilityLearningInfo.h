#pragma once
#include "CoreMinimal.h"
#include "AIAbilityLearningInfo.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAIAbilityLearningInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float CooldownRatio;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float StaminaCostRatio;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bIsUsable: 1;
    
    FAIAbilityLearningInfo();
};
