#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAIGallimimusController.generated.h"

UCLASS()
class THEISLE_API ATIAIGallimimusController : public ATIAIBaseController {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    float PredatorWeightThreshold;
    
    UPROPERTY(EditAnywhere)
    float HarassEngageDistance;
    
    UPROPERTY(EditAnywhere)
    float HarassAttackRange;
    
    UPROPERTY(EditAnywhere)
    float HarassPassThroughDistance;
    
    UPROPERTY(EditAnywhere)
    float HarassRetreatDistance;
    
    UPROPERTY(EditAnywhere)
    float FleeCounterattackRange;
    
    UPROPERTY(EditAnywhere)
    float FleeCounterattackInterval;
    
    UPROPERTY(EditAnywhere)
    float HarassDisengageDistance;
    
    UPROPERTY(EditAnywhere)
    float TimeBetweenPassesMin;
    
    UPROPERTY(EditAnywhere)
    float TimeBetweenPassesMax;
    
    UPROPERTY(EditAnywhere)
    float RetreatCorneringAngle;
    
    UPROPERTY(EditAnywhere)
    float AttackAngleJitter;
    
    UPROPERTY(EditAnywhere)
    int32 MinHerdSizeToDefend;
    
    UPROPERTY(EditAnywhere)
    float HerdDefenseWeightThreshold;
    
    UPROPERTY(EditAnywhere)
    float HerdBroadcastRange;
    
    UPROPERTY(EditAnywhere)
    float HerdCallIntervalMin;
    
    UPROPERTY(EditAnywhere)
    float HerdCallIntervalMax;
    
    UPROPERTY(EditAnywhere)
    float HerdBroadcastCooldown;
    
public:
    ATIAIGallimimusController(const FObjectInitializer& ObjectInitializer);

};
