#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilitySpearAttack.generated.h"

class ATIDinosaurBase;
class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilitySpearAttack : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayAbility> PickUpAbility;
    
    UPROPERTY(EditDefaultsOnly)
    float HitDelay;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* HitDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* EndDelayTask;
    
public:
    UTIGameplayAbilitySpearAttack();

protected:
    UFUNCTION(BlueprintCallable)
    void HitTarget();
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbility();
    
};
