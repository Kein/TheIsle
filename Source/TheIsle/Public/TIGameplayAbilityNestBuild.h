#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityNestBuild.generated.h"

class ATIDinosaurBase;
class ATIMoundNest;
class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_WaitInputRelease;

UCLASS()
class THEISLE_API UTIGameplayAbilityNestBuild : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_PlayMontageAndWait* MontageTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIMoundNest* MoundNest;
    
    UPROPERTY(VisibleAnywhere)
    bool bBuildingMoundNest;
    
public:
    UTIGameplayAbilityNestBuild();

protected:
    UFUNCTION()
    void OnMoundBuildCompleted();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
};
