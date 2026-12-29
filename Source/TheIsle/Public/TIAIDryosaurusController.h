#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "AITypes.h"
#include "TIAIDryosaurusController.generated.h"

class ATIDryosaurus;
class ATIDryosaurusBurrow;

UCLASS()
class THEISLE_API ATIAIDryosaurusController : public ATIAIBaseController {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    ATIDryosaurus* Dryosaurus;
    
    UPROPERTY()
    ATIDryosaurusBurrow* ActiveRetreatBurrow;
    
    UPROPERTY()
    bool bHeadingToBurrow;
    
    UPROPERTY()
    float NextBurrowDecisionTime;
    
    UPROPERTY()
    float LastBurrowEntryTime;
    
    UPROPERTY()
    FAIRequestID BurrowMoveToRequestID;
    
public:
    ATIAIDryosaurusController(const FObjectInitializer& ObjectInitializer);

};
