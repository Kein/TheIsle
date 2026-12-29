#pragma once
#include "CoreMinimal.h"
#include "TIEdiblePlant.h"
#include "TIMendysBloom.generated.h"

UCLASS()
class THEISLE_API ATIMendysBloom : public ATIEdiblePlant {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float NutrientDecayReductionPerStack;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    int32 MaxStacks;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EffectDurationSeconds;
    
    ATIMendysBloom(const FObjectInitializer& ObjectInitializer);

};
