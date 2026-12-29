#pragma once
#include "CoreMinimal.h"
#include "DebugAIData.h"
#include "Decision.h"
#include "AIStateRuntimeInfo.h"
#include "AILearningDebugInfo.h"
#include "AIBehaviourSnapshot.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAIBehaviourSnapshot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FDebugAIData DebugData;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FDecision> DecisionTrace;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FAIStateRuntimeInfo> StateInfos;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAILearningDebugInfo LearningInfo;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float WorldTimeSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FVector Velocity;
    
    FAIBehaviourSnapshot();
};
