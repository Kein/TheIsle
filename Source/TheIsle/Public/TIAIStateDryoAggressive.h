#pragma once
#include "CoreMinimal.h"
#include "TIAIStateAggressive.h"
#include "TIAIStateDryoAggressive.generated.h"

UCLASS()
class THEISLE_API UTIAIStateDryoAggressive : public UTIAIStateAggressive {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere)
    float BiteRange;
    
    UPROPERTY(EditAnywhere)
    float SprintDistance;
    
    UPROPERTY(EditAnywhere)
    float TrotDistance;
    
    UPROPERTY(EditAnywhere)
    float CombatMoveRefreshInterval;
    
    UPROPERTY(EditAnywhere)
    float PressureLeadTime;
    
public:
    UTIAIStateDryoAggressive();

};
