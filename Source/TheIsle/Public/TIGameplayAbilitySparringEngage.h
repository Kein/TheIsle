#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilitySparringEngage.generated.h"

class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilitySparringEngage : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MovementDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MovementSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float TraceLength;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_WaitDelay* StopMovementDelayTask;
    
public:
    UTIGameplayAbilitySparringEngage();

protected:
    UFUNCTION(BlueprintCallable)
    void StopMovement();
    
};
