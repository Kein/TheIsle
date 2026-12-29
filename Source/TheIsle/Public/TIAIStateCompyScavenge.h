#pragma once
#include "CoreMinimal.h"
#include "TIAIStateEat.h"
#include "TIAIStateCompyScavenge.generated.h"

UCLASS()
class UTIAIStateCompyScavenge : public UTIAIStateEat {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    float HarassScanInterval;
    
    UPROPERTY(Transient)
    float LastHarassScanTime;
    
    UPROPERTY(EditAnywhere)
    float StandOffGapMin;
    
    UPROPERTY(EditAnywhere)
    float StandOffGapMax;
    
    UPROPERTY(EditAnywhere)
    float StandOffStepDegreesMin;
    
    UPROPERTY(EditAnywhere)
    float StandOffStepDegreesMax;
    
    UPROPERTY(EditAnywhere)
    float StandOffPauseChance;
    
    UPROPERTY(EditAnywhere)
    float StandOffPauseMin;
    
    UPROPERTY(EditAnywhere)
    float StandOffPauseMax;
    
    UPROPERTY(Transient)
    FVector StandOffGoal;
    
    UPROPERTY(Transient)
    float StandOffGoalSetTime;
    
    UPROPERTY(Transient)
    float StandOffPauseUntil;
    
    UPROPERTY(Transient)
    bool bStandOffClockwise;
    
    UPROPERTY(Transient)
    bool bInStandOff;
    
    UPROPERTY(EditAnywhere)
    float FeedingElbowRoom;
    
    UPROPERTY(Transient)
    FVector FeedingPlaceGoal;
    
    UPROPERTY(Transient)
    float FeedingPlaceGoalSetTime;
    
    UPROPERTY(Transient)
    int32 FeedingPlaceMovesLeft;
    
    UPROPERTY(EditAnywhere)
    float ApproachPlaceDistance;
    
    UPROPERTY(Transient)
    bool bApproachPlaceTried;
    
public:
    UTIAIStateCompyScavenge();

};
