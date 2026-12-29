#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAIAmbientBirdController.generated.h"

UCLASS()
class THEISLE_API ATIAIAmbientBirdController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    FVector FlightTarget;
    
    UPROPERTY()
    float NextTargetRefreshTime;
    
    UPROPERTY()
    bool bHasFlushed;
    
    UPROPERTY(EditAnywhere)
    float FlushPlayerDistance;
    
    UPROPERTY(EditAnywhere)
    float CruiseDistanceMin;
    
    UPROPERTY(EditAnywhere)
    float CruiseDistanceMax;
    
    UPROPERTY(EditAnywhere)
    float CruiseHeightMin;
    
    UPROPERTY(EditAnywhere)
    float CruiseHeightMax;
    
public:
    ATIAIAmbientBirdController(const FObjectInitializer& ObjectInitializer);

};
