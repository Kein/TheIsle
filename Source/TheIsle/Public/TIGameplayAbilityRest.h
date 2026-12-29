#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "GameplayTagContainer.h"
#include "Engine/EngineTypes.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilityRest.generated.h"

class ATICharacterBase;
class ATIDinosaurBase;
class ATIHumanBase;
class UAbilityTask_WaitInputPress;
class UAnimMontage;
class UGameplayEffect;
class UTIPlayMontageAndWaitTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityRest : public UGameplayAbility {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    UAnimMontage* AnimToPlayTo;
    
    UPROPERTY(EditDefaultsOnly)
    UAnimMontage* AnimToPlayFrom;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayTag TemporaryBlockTag;
    
    UPROPERTY(EditDefaultsOnly)
    bool bAnimationPlayed;
    
    UPROPERTY(EditDefaultsOnly)
    FName SitStartAbilityTag;
    
    UPROPERTY(EditDefaultsOnly)
    FName SitEndAbilityTag;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HealthTickGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> LockedHealthTickGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> StaminaTickGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HungerTickGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> ThirstTickGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> GetUpFastCostGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    float SleepHoldTime;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATICharacterBase* OwnerCharacterBase;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIDinosaurBase* OwnerDinoBase;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIHumanBase* OwnerHumanBase;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UTIPlayMontageAndWaitTask* GetUpTask;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UAbilityTask_WaitInputPress* SecondInputPress;
    
public:
    UTIGameplayAbilityRest();

protected:
    UFUNCTION(BlueprintCallable)
    void WakeUp(float TimeWaited);
    
    UFUNCTION()
    void SleepAbilityEventReceived();
    
    UFUNCTION(BlueprintCallable)
    void RestTimerTick();
    
    UFUNCTION(BlueprintCallable)
    void OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnInputPressed(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationBlendOut();
    
    UFUNCTION(BlueprintCallable)
    void GoToSleep();
    
    UFUNCTION()
    void GetUpAbilityEventReceived();
    
    UFUNCTION(BlueprintCallable)
    void GetUp(bool bIsQuick);
    
    UFUNCTION()
    void EventOnAnimationEnd(FGameplayEventData Payload);
    
    UFUNCTION(BlueprintCallable)
    void AbilityGetUp(FGameplayEventData Payload);
    
    UFUNCTION()
    void AbilityEventReceived();
    
};
