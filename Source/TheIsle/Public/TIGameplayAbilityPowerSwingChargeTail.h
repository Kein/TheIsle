#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityPowerSwingChargeTail.generated.h"

class ATIPowerSwingDinosaur;
class UAbilityTask_Repeat;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitInputRelease;

UCLASS()
class THEISLE_API UTIGameplayAbilityPowerSwingChargeTail : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIPowerSwingDinosaur* Dinosaur;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    bool bWasInputReleased;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_Repeat* RepeatTask;
    
    UPROPERTY(EditDefaultsOnly)
    FName SprintingStaminaCostName;
    
public:
    UTIGameplayAbilityPowerSwingChargeTail();

protected:
    UFUNCTION(BlueprintCallable)
    void OnTailCharged();
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintPure)
    virtual float GetStaminaCost() const;
    
    UFUNCTION(BlueprintCallable)
    void EndCharge();
    
    UFUNCTION(BlueprintCallable)
    void CheckStamina(int32 ActionNumber);
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbility();
    
};
