#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityDirectionalAttack.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalAttack : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    bool bPrimaryAbility;
    
    UPROPERTY(EditDefaultsOnly)
    float DirectionalAttackMoveSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanUseWhileSprinting: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bOverrideWhenMovingForward: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bDisableHeadtracking: 1;
    
    UPROPERTY(EditDefaultsOnly)
    FName DirectionalAttackName;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAttackDirectionAllowedF;
    
    UPROPERTY(EditDefaultsOnly)
    float SpeedMultF;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementDurationF;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementStartDelayF;
    
    UPROPERTY(EditDefaultsOnly)
    float EndDelayF;
    
    UPROPERTY(EditDefaultsOnly)
    float RotationRateF;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingChanceF;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimesF;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAttackDirectionAllowed45;
    
    UPROPERTY(EditDefaultsOnly)
    float SpeedMult45;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementDuration45;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementStartDelay45;
    
    UPROPERTY(EditDefaultsOnly)
    float EndDelay45;
    
    UPROPERTY(EditDefaultsOnly)
    float RotationRate45;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingChance45;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimes45;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAttackDirectionAllowed90;
    
    UPROPERTY(EditDefaultsOnly)
    float SpeedMult90;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementDuration90;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementStartDelay90;
    
    UPROPERTY(EditDefaultsOnly)
    float EndDelay90;
    
    UPROPERTY(EditDefaultsOnly)
    float RotationRate90;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingChance90;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimes90;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAttackDirectionAllowed135;
    
    UPROPERTY(EditDefaultsOnly)
    float SpeedMult135;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementDuration135;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementStartDelay135;
    
    UPROPERTY(EditDefaultsOnly)
    float EndDelay135;
    
    UPROPERTY(EditDefaultsOnly)
    float RotationRate135;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingChance135;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimes135;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAttackDirectionAllowed180;
    
    UPROPERTY(EditDefaultsOnly)
    float SpeedMult180;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementDuration180;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementStartDelay180;
    
    UPROPERTY(EditDefaultsOnly)
    float EndDelay180;
    
    UPROPERTY(EditDefaultsOnly)
    float RotationRate180;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingChance180;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimes180;
    
    UPROPERTY(VisibleAnywhere)
    FRotator StartingControlRotation;
    
    UPROPERTY(VisibleAnywhere)
    float Direction;
    
    UPROPERTY(VisibleAnywhere)
    bool bRightSide;
    
    UPROPERTY(VisibleAnywhere)
    float AttackAngle;
    
public:
    UTIGameplayAbilityDirectionalAttack();

protected:
    UFUNCTION(BlueprintCallable)
    virtual void StopMovement();
    
    UFUNCTION(BlueprintCallable)
    virtual void StartMovement(FVector SpeedRequested, float SpeedMulti);
    
    UFUNCTION(BlueprintPure)
    float GetAttackDirection(ATICharacterBase* Attacker);
    
};
