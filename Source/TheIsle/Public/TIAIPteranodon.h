#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAIPteranodon.generated.h"

UCLASS()
class THEISLE_API ATIAIPteranodon : public ATIAIBaseController {
    GENERATED_BODY()
public:
    UPROPERTY()
    float TimeSinceLastMovementUpdate;
    
    UPROPERTY()
    FVector GridPoint;
    
    UPROPERTY()
    float TimeSpentRoaming;
    
    UPROPERTY()
    float AttemptTime;
    
    ATIAIPteranodon(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void TickToLandTarget();
    
    UFUNCTION()
    void AttemptLanding(bool bIsAttempting);
    
};
