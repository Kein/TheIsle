#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "TIGameplayAbilityFeed.generated.h"

class ATIDinosaurBase;
class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_WaitDelay;

UCLASS()
class THEISLE_API UTIGameplayAbilityFeed : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* Hatchling;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_PlayMontageAndWait* MontageTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
public:
    UTIGameplayAbilityFeed();

protected:
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
};
