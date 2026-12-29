#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAIDragonflyController.generated.h"

UCLASS()
class THEISLE_API ATIAIDragonflyController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    FVector HoverTarget;
    
    UPROPERTY()
    float NextHoverTargetTime;
    
    UPROPERTY(EditAnywhere)
    float HoverRadiusMin;
    
    UPROPERTY(EditAnywhere)
    float HoverRadiusMax;
    
    UPROPERTY(EditAnywhere)
    float HoverHeightMin;
    
    UPROPERTY(EditAnywhere)
    float HoverHeightMax;
    
    UPROPERTY(EditAnywhere)
    float FleePlayerDistance;
    
public:
    ATIAIDragonflyController(const FObjectInitializer& ObjectInitializer);

};
