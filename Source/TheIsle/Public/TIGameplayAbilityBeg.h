#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityBeg.generated.h"

class ATIDinosaurBase;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitInputRelease;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityBeg : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(VisibleAnywhere)
    float CurrentHunger;
    
public:
    UTIGameplayAbilityBeg();

protected:
    UFUNCTION()
    void StopBegging();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnBegCompleted();
    
    UFUNCTION()
    void CheckHunger(float DeltaSeconds);
    
};
