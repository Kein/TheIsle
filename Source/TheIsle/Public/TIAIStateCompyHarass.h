#pragma once
#include "CoreMinimal.h"
#include "TIAIStateBase.h"
#include "TIAIStateCompyHarass.generated.h"

UCLASS()
class UTIAIStateCompyHarass : public UTIAIStateBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    float StateMaxDuration;
    
    UPROPERTY(EditAnywhere)
    float SmallTargetAttackDistance;
    
    UPROPERTY(EditAnywhere)
    float LargeTargetBackOffDistance;
    
    UPROPERTY(EditAnywhere)
    float RepositionInterval;
    
    UPROPERTY(Transient)
    float EnterTime;
    
    UPROPERTY(Transient)
    float LastRepositionTime;
    
    UPROPERTY(Transient)
    bool bCircleLeft;
    
public:
    UTIAIStateCompyHarass();

};
