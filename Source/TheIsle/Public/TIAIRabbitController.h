#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "AITypes.h"
#include "Engine/TimerHandle.h"
#include "TIAIRabbitController.generated.h"

class ATIRabbit;
class ATIRabbitBurrow;

UCLASS()
class THEISLE_API ATIAIRabbitController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    ATIRabbit* Rabbit;
    
    UPROPERTY()
    ATIRabbitBurrow* BurrowTarget;
    
    UPROPERTY()
    bool bIsHeadingToBurrow;
    
    UPROPERTY()
    bool bShouldHeadToBurrow;
    
    UPROPERTY()
    bool bIsIdling;
    
    UPROPERTY()
    bool bShouldFindNewBurrow;
    
    UPROPERTY()
    float IdleDistance;
    
    UPROPERTY()
    float TimeSinceBurrowed;
    
    UPROPERTY()
    FVector ClosestPredatorVector;
    
    UPROPERTY()
    FAIRequestID BurrowMoveToRequestID;
    
    UPROPERTY()
    FTimerHandle BurrowInteractingTimer;
    
public:
    ATIAIRabbitController(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION()
    void TimedRoam();
    
    UFUNCTION()
    void TimedBurrowMove();
    
    UFUNCTION()
    void TickBurrow();
    
};
