#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityHerrerasaurusDrop.generated.h"

class ATIHerrerasaurus;

UCLASS()
class THEISLE_API UTIGameplayAbilityHerrerasaurusDrop : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    ATIHerrerasaurus* Herrerasaurus;
    
    UPROPERTY(EditDefaultsOnly)
    FName KnockdownDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaggerDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName AttackMontageName;
    
public:
    UTIGameplayAbilityHerrerasaurusDrop();

protected:
    UFUNCTION()
    void SubsribeToRelease(float PressDelay);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void PlayMontage();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnAnimationFinished();
    
    UFUNCTION(BlueprintCallable)
    void FinishDrop();
    
};
