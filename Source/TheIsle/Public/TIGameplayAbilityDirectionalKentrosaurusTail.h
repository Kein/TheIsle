#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalKentrosaurusTail.generated.h"

class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalKentrosaurusTail : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_WaitDelay* AutoEndDelayTask;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 PerformedTraces;
    
public:
    UTIGameplayAbilityDirectionalKentrosaurusTail();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetAttackDamage();
    
    UFUNCTION(BlueprintCallable)
    void RemoveRequestedSpeed();
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbiltiy();
    
};
