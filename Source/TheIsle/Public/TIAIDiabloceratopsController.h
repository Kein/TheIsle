#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAIDiabloceratopsController.generated.h"

UCLASS()
class THEISLE_API ATIAIDiabloceratopsController : public ATIAIBaseController {
    GENERATED_BODY()
public:
    UPROPERTY()
    FVector PackDefensiveRingOrigin;
    
    UPROPERTY()
    FVector PackRingCenter;
    
    UPROPERTY()
    FVector DefensiveRingSlot;
    
    UPROPERTY()
    float InnerRadius;
    
    UPROPERTY()
    bool bEndedRingEvent;
    
    UPROPERTY()
    float NextTailCounterTime;
    
    ATIAIDiabloceratopsController(const FObjectInitializer& ObjectInitializer);

};
