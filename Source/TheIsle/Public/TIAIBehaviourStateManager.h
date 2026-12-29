#pragma once
#include "CoreMinimal.h"
#include "Decision.h"
#include "TIAIBehaviourStateManager.generated.h"

class UTIAIStateBase;

USTRUCT(BlueprintType)
struct FTIAIBehaviourStateManager {
    GENERATED_BODY()
public:
    UPROPERTY()
    TArray<TObjectPtr<UTIAIStateBase>> States;
    
    UPROPERTY(Transient)
    TObjectPtr<UTIAIStateBase> Active;
    
    UPROPERTY(EditAnywhere)
    float MinSwitchInterval;
    
    UPROPERTY()
    TArray<FDecision> Trace;
    
    THEISLE_API FTIAIBehaviourStateManager();
};
