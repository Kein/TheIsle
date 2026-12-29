#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalStegosaurusTail.generated.h"

class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalStegosaurusTail : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_WaitDelay* AutoEndDelayTask;
    
public:
    UTIGameplayAbilityDirectionalStegosaurusTail();

protected:
    UFUNCTION(BlueprintCallable)
    void RemoveRequestedSpeed();
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbiltiy();
    
};
