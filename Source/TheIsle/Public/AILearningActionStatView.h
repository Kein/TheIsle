#pragma once
#include "CoreMinimal.h"
#include "AILearningActionStatView.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAILearningActionStatView {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName ActionKey;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 Attempts;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 Successes;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LearnedValue;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastReward;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastUpdatedTime;
    
    FAILearningActionStatView();
};
