#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityClamBreak.generated.h"

class ATIClam;
class ATIDinosaurBase;
class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilityClamBreak : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    float DropDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float BreakDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float BreakChance;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DropDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* BreakDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* EndDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIClam* Clam;
    
public:
    UTIGameplayAbilityClamBreak();

protected:
    UFUNCTION()
    void DropClam();
    
    UFUNCTION()
    void CallEndAbility();
    
    UFUNCTION()
    void BreakClam();
    
};
