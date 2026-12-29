#pragma once
#include "CoreMinimal.h"
#include "AIRLActionDecision.h"
#include "AILearningPendingFeedbackView.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAILearningPendingFeedbackView {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAIRLActionDecision Decision;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float StartTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EvaluationTime;
    
    FAILearningPendingFeedbackView();
};
