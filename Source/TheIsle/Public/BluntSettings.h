#pragma once
#include "CoreMinimal.h"
#include "BluntSettings.generated.h"

USTRUCT(BlueprintType)
struct FBluntSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FractureDamageMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HeadFractureHealthPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BodyFractureHealthPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegsFractureHealthPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FractureRegenPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HeadFractureStateRecoverPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BodyFractureStateRecoverPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegsFractureStateRecoverPercentage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bCanFractureHead;
    
    THEISLE_API FBluntSettings();
};
