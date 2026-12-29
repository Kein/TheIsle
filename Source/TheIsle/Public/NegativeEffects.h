#pragma once
#include "CoreMinimal.h"
#include "NegativeEffects.generated.h"

USTRUCT(BlueprintType)
struct FNegativeEffects {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    bool bSlovenly;
    
    UPROPERTY(BlueprintReadOnly)
    bool bFluidDeficient;
    
    UPROPERTY(BlueprintReadOnly)
    bool bHasCataracts;
    
    UPROPERTY(BlueprintReadOnly)
    bool bGlassBones;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsSickState;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsHeadFractured;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsBodyFractured;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsLegsFractured;
    
    THEISLE_API FNegativeEffects();
};
