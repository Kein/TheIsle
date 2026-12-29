#pragma once
#include "CoreMinimal.h"
#include "AIRLObservation.h"
#include "AIRLActionDecision.h"
#include "AIRolloutSample.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAIRolloutSample {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAIRLObservation Observation;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAIRLActionDecision Action;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Reward;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bTerminal: 1;
    
    FAIRolloutSample();
};
