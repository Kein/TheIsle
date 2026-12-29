#pragma once
#include "CoreMinimal.h"
#include "AIRLObservation.h"
#include "AIRLActionDecision.h"
#include "AILearningPendingFeedback.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAILearningPendingFeedback {
    GENERATED_BODY()
public:
    UPROPERTY()
    FAIRLObservation StartingObservation;
    
    UPROPERTY()
    FAIRLActionDecision Decision;
    
    UPROPERTY()
    float StartTime;
    
    UPROPERTY()
    float EvaluationTime;
    
    FAILearningPendingFeedback();
};
