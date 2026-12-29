#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "Engine/TimerHandle.h"
#include "TIAIFishController.generated.h"

class ATICharacterBase;
class ATIFishBase;

UCLASS()
class THEISLE_API ATIAIFishController : public ATIAIBaseController {
    GENERATED_BODY()
public:
    UPROPERTY()
    ATIFishBase* FishPawn;
    
protected:
    UPROPERTY(EditAnywhere)
    float PredatorWeightThreshold;
    
    UPROPERTY(EditAnywhere)
    int32 MaxConsecutiveAttacks;
    
    UPROPERTY(EditAnywhere)
    float AttackCooldownDuration;
    
    UPROPERTY(EditAnywhere)
    float FleeDashDuration;
    
    UPROPERTY(EditAnywhere)
    float FleeDashSpeed;
    
    UPROPERTY(EditAnywhere)
    float FleeCruiseSpeed;
    
    UPROPERTY(EditAnywhere)
    float FleeSwimSpeedMultiplier;
    
    UPROPERTY(EditAnywhere)
    float TiredFleeSwimSpeedMultiplier;
    
    UPROPERTY(EditAnywhere)
    float SteeringTurnResponsiveness;
    
    UPROPERTY(EditAnywhere)
    float FleeSteeringTurnResponsiveness;
    
    UPROPERTY(EditAnywhere)
    float SteeringReleaseResponsiveness;
    
    UPROPERTY(EditAnywhere)
    float MaxVerticalSteeringBias;
    
private:
    UPROPERTY()
    FVector GridPoint;
    
    UPROPERTY()
    FVector AppliedInputVector;
    
    UPROPERTY()
    float ClosestPerceptedCharacterDistance;
    
    UPROPERTY()
    double LastChargeTime;
    
    UPROPERTY()
    float StalkStartTime;
    
    UPROPERTY()
    float LastFleeTime;
    
    UPROPERTY()
    float OriginalSprintSpeed;
    
    UPROPERTY()
    bool bIsFleeTired;
    
    UPROPERTY()
    ATICharacterBase* LastChargedTarget;
    
    UPROPERTY()
    float ChargeCooldown;
    
    UPROPERTY()
    bool bIsEating;
    
    UPROPERTY()
    FTimerHandle ShouldStalkTimer;
    
    UPROPERTY()
    bool bShouldStalk;
    
    UPROPERTY()
    bool bIsStalking;
    
    UPROPERTY()
    float LastStalkAttemptTime;
    
    UPROPERTY()
    TMap<ATICharacterBase*, int32> AttackCounts;
    
public:
    ATIAIFishController(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION()
    void StartSwallowing();
    
    UFUNCTION()
    void ResetStalk();
    
public:
    UFUNCTION()
    void OnInit();
    
private:
    UFUNCTION()
    void EndSwallowing();
    
    UFUNCTION()
    void AttemptMoveTo();
    
};
