#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilitiesVocals.generated.h"

class AActor;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitGameplayEvent;
class UAbilityTask_WaitInputRelease;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilitiesVocals : public UGameplayAbility {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    FName MyAbilityTag;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsPaleo;
    
    UPROPERTY(EditDefaultsOnly)
    bool bHasIntensityModulation;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> TempAttackBuffEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> TempDefenseBuffEffect;
    
    UPROPERTY(EditDefaultsOnly)
    FName AbilityTagName;
    
    UPROPERTY(EditDefaultsOnly)
    FName SurfaceMontageName;
    
    UPROPERTY()
    UAnimMontage* AnimToPlay;
    
    UPROPERTY()
    UAnimMontage* AnimToPlayJuv;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAttractVocal;
    
    UPROPERTY(EditDefaultsOnly)
    bool bUseSurfaceMontage;
    
    UPROPERTY()
    UAbilityTask_WaitDelay* WaitDelayActiveVocal;
    
    UPROPERTY()
    UAbilityTask_WaitInputRelease* AcitivateAbilityInputTask;
    
    UPROPERTY()
    UAbilityTask_WaitGameplayEvent* ActivateAbilityWaitEventTask;
    
    UPROPERTY(EditDefaultsOnly)
    bool bShouldPlayAnimation;
    
    UTIGameplayAbilitiesVocals();

protected:
    UFUNCTION()
    void OnHeldInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
    UFUNCTION()
    void OnAnimationCancelled();
    
    UFUNCTION()
    void OnAnimationBlendOut();
    
    UFUNCTION()
    void HeldTick();
    
    UFUNCTION()
    virtual UAnimMontage* GetAnimToPlayJuv();
    
    UFUNCTION()
    virtual UAnimMontage* GetAnimToPlay();
    
    UFUNCTION()
    virtual void ActivateVocal();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
protected:
    UFUNCTION()
    void AbilityHoldInputWaitFinished();
    
    UFUNCTION()
    void AbilityEndVocalEventReceived(FGameplayEventData EventData);
    
};
