#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAIAnimalController.generated.h"

class UBehaviorTree;

UCLASS()
class THEISLE_API ATIAIAnimalController : public ATIAIBaseController {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere)
    UBehaviorTree* DefaultBehaviourTree;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    float AttackHalfAngle;
    
    UPROPERTY(EditDefaultsOnly)
    float FleeAttackReactionTime;
    
private:
    UPROPERTY(Transient)
    float AttackableSince;
    
protected:
    UPROPERTY(BlueprintReadOnly)
    float MaxAllowableTravelDistance;
    
    UPROPERTY(BlueprintReadOnly)
    float MaximumThresholdValue;
    
    UPROPERTY(BlueprintReadOnly)
    float MaximumThresholdDistance;
    
    UPROPERTY(BlueprintReadOnly)
    float MinimumThresholdValue;
    
    UPROPERTY(BlueprintReadOnly)
    float TurnThreshold;
    
public:
    ATIAIAnimalController(const FObjectInitializer& ObjectInitializer);

};
