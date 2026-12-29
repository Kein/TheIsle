#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityPowerSwing.generated.h"

class ATIPowerSwingDinosaur;
class UAbilityTask_WaitDelay;
class UAnimMontage;

UCLASS()
class THEISLE_API UTIGameplayAbilityPowerSwing : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIPowerSwingDinosaur* Dinosaur;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 Traces;
    
    UPROPERTY()
    bool bAttackLow;
    
    UPROPERTY()
    bool bAttackHigh;
    
    UPROPERTY()
    bool bAttackRight;
    
    UPROPERTY()
    bool bAttackSprint;
    
    UPROPERTY()
    FVector StartingForwardVector;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* StopMovementDelayTask;
    
    UPROPERTY(EditDefaultsOnly)
    float ComboDelay;
    
    UPROPERTY(EditDefaultsOnly)
    FName NormalDamageDataName;
    
    UPROPERTY(EditDefaultsOnly)
    FName SprintingDamageDataName;
    
    UPROPERTY(EditDefaultsOnly)
    FName StationaryStaminaCostName;
    
    UPROPERTY(EditDefaultsOnly)
    FName SprintingStaminaCostName;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> SprintingTraceTimes;
    
    UPROPERTY(EditDefaultsOnly)
    float SprintingYawChange;
    
    UPROPERTY(EditDefaultsOnly)
    float SprintingRotationRate;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> StationaryTraceTimes;
    
    UPROPERTY(EditDefaultsOnly)
    float StationarySidewaysVelocity;
    
    UPROPERTY(EditDefaultsOnly)
    float StationaryMovementDuration;
    
public:
    UTIGameplayAbilityPowerSwing();

protected:
    UFUNCTION()
    void StopMovement();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRecoil();
    
    UFUNCTION(BlueprintPure)
    UAnimMontage* GetRecoilMontageToPlayTo();
    
    UFUNCTION(BlueprintPure)
    UAnimMontage* GetRecoilMontageToPlayFrom();
    
    UFUNCTION()
    void EnableCombo();
    
};
