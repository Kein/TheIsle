#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAIBoarController.generated.h"

UCLASS()
class THEISLE_API ATIAIBoarController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    float ChargeTimeoutMin;
    
    UPROPERTY(EditAnywhere)
    float ChargeTimeoutMax;
    
    UPROPERTY(EditAnywhere)
    float OvershootDist;
    
    UPROPERTY(EditAnywhere)
    float AttackRange;
    
    UPROPERTY(EditAnywhere)
    float ReengageRange;
    
    UPROPERTY(EditAnywhere)
    float GiveUpRange;
    
    UPROPERTY(EditAnywhere)
    float GiveUpDelay;
    
public:
    ATIAIBoarController(const FObjectInitializer& ObjectInitializer);

};
