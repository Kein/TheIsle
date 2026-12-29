#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityMaiaBox.generated.h"

class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilityMaiaBox : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_WaitDelay* EndDelayTask;
    
public:
    UTIGameplayAbilityMaiaBox();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetAttackDamage();
    
};
