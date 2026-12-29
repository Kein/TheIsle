#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityEggBreak.generated.h"

class ATIDinosaurBase;
class ATIEggBase;
class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilityEggBreak : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    float DropDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float BreakDelay;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DropDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* BreakDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* EndDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIEggBase* Egg;
    
public:
    UTIGameplayAbilityEggBreak();

protected:
    UFUNCTION()
    void DropEgg();
    
    UFUNCTION()
    void CallEndAbility();
    
    UFUNCTION()
    void BreakEgg();
    
};
