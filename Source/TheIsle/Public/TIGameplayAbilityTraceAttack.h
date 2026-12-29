#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDamaging.h"
#include "EAbilityState.h"
#include "Engine/EngineTypes.h"
#include "Templates/SubclassOf.h"
#include "AttributeSet.h"
#include "Engine/HitResult.h"
#include "GameplayTagContainer.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilityTraceAttack.generated.h"

class AActor;
class ATICharacterBase;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitInputPress;
class UAbilityTask_WaitInputRelease;
class UAnimMontage;
class UGameplayEffect;
class UTIPlayMontageAndWaitTask;
class UWorld;

UCLASS()
class THEISLE_API UTIGameplayAbilityTraceAttack : public UTIGameplayAbilityDamaging {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    TEnumAsByte<EAbilityState> AbilityState;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bServerSideTrace: 1;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimes;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TEnumAsByte<EMovementMode>> AllowedMovementModes;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TEnumAsByte<EAbilityState>> AllowedAbilityStates;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayAttribute MultipliedDamageAttribute;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanPerformOnRail: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanPerformInMud: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanPerformWhenSparring: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanPerformWhenSliding: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanPerformWhenHillSliding: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsUsedInDefensiveStance: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsPenetrating: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bReleaseToExecute: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bEndOnBlendOut: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanFish: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bBlockedByLegsFracture: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bPlayMontage: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bLoopDamage: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsRanged: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsClaw: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bShouldImpale: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIgnoreReflectionDamage: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bRecoilOnObstacleHit: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bRecoiled: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bTreeKnockdownRequestedThisAttack: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bActivatedSuccessfully: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bBeganAttack: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseAttackCooldown: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseSecondaryCooldown: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanHitFruit: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanAttackWithoutStamina: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bBeginOnTap: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bBeginOnHold: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bBeginOnDoubleTap: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCancelMontageWithMovementAfterAbilityEnds: 1;
    
    UPROPERTY(EditDefaultsOnly)
    float HoldDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float MovementStartDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float EndDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float TreeFruitKnockdownAmount;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bKnockdownTreesFromAbility: 1;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaminaCostName;
    
    UPROPERTY()
    TArray<AActor*> IgnoredActors;
    
    UPROPERTY()
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY()
    UAbilityTask_WaitInputPress* DoubleTapTask;
    
    UPROPERTY()
    UTIPlayMontageAndWaitTask* MontageTask;
    
    UPROPERTY()
    UAbilityTask_WaitDelay* HoldDelayTask;
    
    UPROPERTY()
    UAbilityTask_WaitDelay* MontageEndDelayTask;
    
    UPROPERTY()
    UAbilityTask_WaitDelay* OnAnimationFinishedTask;
    
public:
    UTIGameplayAbilityTraceAttack();

protected:
    UFUNCTION(BlueprintCallable)
    virtual bool ShouldPerformLoop();
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldBeginOnTap() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldBeginOnHold() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldBeginOnDoubleTap() const;
    
    UFUNCTION(BlueprintCallable)
    void RevertCharacterCollisions(const TArray<ATICharacterBase*>& Characters);
    
    UFUNCTION(BlueprintCallable)
    virtual void Recoil();
    
    UFUNCTION(BlueprintCallable)
    virtual void ProcessHits(const FVector& Start, const FVector& End, const TArray<FHitResult>& Hits);
    
    UFUNCTION(BlueprintCallable)
    virtual void PerformAttack();
    
    UFUNCTION(BlueprintCallable)
    TArray<ATICharacterBase*> OverlapPotentialHits(UWorld* World, const FVector& SweepStart, const FVector& SweepEnd);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnTap(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnHeld();
    
    UFUNCTION(BlueprintCallable)
    virtual void OnDoubleTap(float TimeWaited);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnCharacterDetected(ATICharacterBase* HitCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnAbilityCompleted(FGameplayTag EventTag, FGameplayEventData EventData);
    
    UFUNCTION()
    void OnAbilityCancelledJuv(FGameplayTag EventTag, FGameplayEventData EventData);
    
    UFUNCTION()
    void OnAbilityCancelled(FGameplayTag EventTag, FGameplayEventData EventData);
    
public:
    UFUNCTION(BlueprintPure)
    bool IsPenetrating() const;
    
protected:
    UFUNCTION(BlueprintPure)
    virtual FVector GetSweepStart();
    
    UFUNCTION(BlueprintPure)
    virtual FQuat GetSweepQuat();
    
    UFUNCTION(BlueprintPure)
    virtual FVector GetSweepEnd();
    
    UFUNCTION(BlueprintPure)
    virtual float GetStaminaCost() const;
    
    UFUNCTION(BlueprintPure)
    virtual UAnimMontage* GetMontageToPlayTo();
    
    UFUNCTION(BlueprintPure)
    virtual UAnimMontage* GetMontageToPlayFrom();
    
    UFUNCTION(BlueprintPure)
    virtual float GetMontagePlayRate();
    
    UFUNCTION(BlueprintPure)
    virtual bool CanDamageCharacter(ATICharacterBase* HitCharacter, const FHitResult& Hit);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanAttack() const;
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbilityAfterRelease(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbility();
    
    UFUNCTION(BlueprintCallable)
    virtual void BeginAttack(float AmountOfTimeHeld);
    
};
