#pragma once
#include "CoreMinimal.h"
#include "TIAIStateRoam.h"
#include "TIAIStateDryoRoam.generated.h"

class ATIEdiblePlant;

UCLASS()
class THEISLE_API UTIAIStateDryoRoam : public UTIAIStateRoam {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float ObjectivePauseUntilTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float LastWaterObjectiveTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CompletedRoamObjectivesSinceWater;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float ObjectiveStallStartTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 ConsecutiveObjectiveMoveFailures;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ATIEdiblePlant> ObjectivePlant;
    
    UPROPERTY(EditAnywhere)
    float MinRoamObjectiveDistance;
    
    UPROPERTY(EditAnywhere)
    float MaxRoamObjectiveDistance;
    
    UPROPERTY(EditAnywhere)
    float ObjectivePauseDurationMin;
    
    UPROPERTY(EditAnywhere)
    float ObjectivePauseDurationMax;
    
    UPROPERTY(EditAnywhere)
    float WaterObjectiveChance;
    
    UPROPERTY(EditAnywhere)
    float WaterObjectiveCooldownSeconds;
    
    UPROPERTY(EditAnywhere)
    int32 RoamObjectivesBeforeWater;
    
    UPROPERTY(EditAnywhere)
    float CriticalThirstThresholdPct;
    
    UPROPERTY(EditAnywhere)
    float ThirstWaterThresholdPct;
    
    UPROPERTY(EditAnywhere)
    float HungerForageThresholdPct;
    
    UPROPERTY(EditAnywhere)
    float OpportunisticForageThresholdPct;
    
    UPROPERTY(EditAnywhere)
    float ForageObjectiveChance;
    
    UPROPERTY(EditAnywhere)
    float ForageObjectiveSearchRadius;
    
    UPROPERTY(EditAnywhere)
    float ForageObjectiveAcceptanceRadius;
    
    UPROPERTY(EditAnywhere)
    float ObjectiveRetrySearchRadius;
    
    UPROPERTY(EditAnywhere)
    float ObjectiveRetryMinOffsetDistance;
    
    UPROPERTY(EditAnywhere)
    float ObjectiveRetryMaxOffsetDistance;
    
    UPROPERTY(EditAnywhere)
    float ObjectiveStallRetryDelay;
    
    UPROPERTY(EditAnywhere)
    int32 MaxObjectiveMoveFailuresBeforeReplan;
    
    UPROPERTY(EditAnywhere)
    float PackFollowComfortDistance;
    
    UPROPERTY(EditAnywhere)
    float PackFollowCatchUpDistance;
    
    UPROPERTY(EditAnywhere)
    float PackFollowOffsetDistance;
    
    UPROPERTY(EditAnywhere)
    float PackFollowAcceptanceRadius;
    
    UPROPERTY(EditAnywhere)
    float PackFollowRepathInterval;
    
public:
    UTIAIStateDryoRoam();

};
