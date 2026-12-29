#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "GrowthMontages.h"
#include "TIGameplayAbilityCourt.generated.h"

class ATIDinosaurBase;
class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_Repeat;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitInputRelease;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityCourt : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanPerformWhenWalking;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanPerformWhenSwimming;
    
    UPROPERTY(EditDefaultsOnly)
    float DistanceTolerance;
    
    UPROPERTY(EditDefaultsOnly)
    FName SwimmingMontageNameF;
    
    UPROPERTY(EditDefaultsOnly)
    FName SwimmingMontageNameM;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* Target;
    
    UPROPERTY(VisibleAnywhere)
    FVector TargetLocation;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_Repeat* LocationCheckRepeatTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_PlayMontageAndWait* CourtMontageTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
public:
    UTIGameplayAbilityCourt();

protected:
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnAnimationCompleted();
    
    UFUNCTION()
    FGrowthMontages GetMontages();
    
    UFUNCTION(BlueprintCallable)
    void CheckTargetLocation(int32 ActionNumber);
    
};
