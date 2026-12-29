#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "Templates/SubclassOf.h"
#include "Engine/EngineTypes.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityHeadButt.generated.h"

class AActor;
class UGameplayEffect;
class USoundBase;
class UTICharacterMovementComponentBase;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityHeadButt : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName KnockdownDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaggerDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName KnockdownDataName;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaggerDataName;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float MinimumTimeBetweenAttackMontages;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    float LastAttackMontageTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* HeadButtSound;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTICharacterMovementComponentBase* CharacterMovement;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    TArray<AActor*> HitCharacters;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VisualEffectGameplayEffect;
    
public:
    UTIGameplayAbilityHeadButt();

protected:
    UFUNCTION(BlueprintCallable)
    void StopMovement();
    
    UFUNCTION(BlueprintCallable)
    void PlayHeadbuttGround();
    
    UFUNCTION(BlueprintCallable)
    void PlayAttackMontage();
    
    UFUNCTION()
    void OnMovementModeChanged(TEnumAsByte<EMovementMode> NewMovementMode);
    
    UFUNCTION()
    void OnMainReleaseHoldWaiter();
    
    UFUNCTION()
    void OnInputReleaseHold(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnInpuReleasedRam(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAssignMovementChanged();
    
    UFUNCTION()
    void OnAbilityEndWaiterFromHolding();
    
    UFUNCTION()
    void OnAbilityEndWaiter();
    
    UFUNCTION()
    void MainHeadButtEvent();
    
    UFUNCTION()
    void LaunchEvent(FVector LaunchVelocity);
    
    UFUNCTION(BlueprintCallable)
    void FinishCharge();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
