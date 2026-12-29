#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "GameplayTagContainer.h"
#include "Engine/EngineTypes.h"
#include "TIGameplayAbilityPounce.generated.h"

class AActor;
class ACharacter;
class ATICharacterBase;
class ATIDinosaurBase;
class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_WaitGameplayEvent;
class UCurveFloat;
class UGameplayEffect;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityPounce : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsTroodonVenom;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    double ForwardLaunchMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    double UpwardLaunchMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsAmbush;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsAustroPounce;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    double ForwardLaunch;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    double UpwardLaunch;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    double MaxDownwardLaunchPitch;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TObjectPtr<UCurveFloat> PounceLaunchCurve;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector OriginalDetectorLocation;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ClientLatchRotationInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ClientLatchLocationInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bAllowSlotSwap;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> GrantPouncedTagGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> GrantPouncedLargeTagGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PounceAttackCostGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PounceAttackCostLargeGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PounceAttackCostLargeAlloGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PounceLatchMeshCorrectorGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> ForcePouncerRotationFixGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> ExecutePickedHornsGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PounceHitLargeGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayPouncedAnimFrontGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayPouncedAnimLeftGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayPouncedAnimRightGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayPouncedAnimBackGE;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<ATIDinosaurBase> OwningDino;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<ATICharacterBase> PounceTarget;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<ATICharacterBase> CastTarget;
    
    UPROPERTY(BlueprintReadWrite)
    TSubclassOf<UGameplayEffect> LatchHitReactionGE;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<UAbilityTask_WaitGameplayEvent> MainHitExecutionTask;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<UTITickTask> ClientMeshAdjustTickTask;
    
    UPROPERTY()
    TObjectPtr<UTITickTask> PounceSweepTask;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<UAbilityTask_PlayMontageAndWait> GrappleLoopAnimTask;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<UAbilityTask_PlayMontageAndWait> LoopLatchedAnimTask;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<UAbilityTask_PlayMontageAndWait> PinnedLoopAnimTask;
    
    UPROPERTY(BlueprintReadWrite)
    FName TargetSocketToUse;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<FName> AvailablePouncePoints;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<FName> TargetPouncePointsList;
    
    UPROPERTY(BlueprintReadWrite)
    FVector LaunchVector;
    
    UPROPERTY(BlueprintReadWrite)
    FVector SocketLocation;
    
    UPROPERTY(BlueprintReadWrite)
    FRotator SocketRotation;
    
    UPROPERTY(BlueprintReadWrite)
    FVector TargetOriginalScale;
    
    UPROPERTY(BlueprintReadWrite)
    FVector DismountLaunch;
    
    UPROPERTY(BlueprintReadWrite)
    FVector TargetFallingVelocity;
    
    UPROPERTY(BlueprintReadWrite)
    FVector PouncerLocation;
    
    UPROPERTY(BlueprintReadWrite)
    FVector ImpactLocation;
    
    UPROPERTY(BlueprintReadWrite)
    FRotator AlloOriginalRotationRate;
    
    UPROPERTY(BlueprintReadWrite)
    int32 LatchedAttackCostTimer;
    
    UPROPERTY(BlueprintReadWrite)
    int32 PinAttackCostTimer;
    
    UPROPERTY(BlueprintReadWrite)
    bool CanLoop;
    
    UPROPERTY(BlueprintReadWrite)
    bool CanLoopPinned;
    
    UPROPERTY(BlueprintReadWrite)
    bool IsPlayingMiss;
    
    UPROPERTY(BlueprintReadWrite)
    bool IsAlreadyRecovering;
    
    UPROPERTY(BlueprintReadWrite)
    bool IsAlreadyRecoveringSmall;
    
    UPROPERTY(BlueprintReadWrite)
    bool IsBigTarget;
    
    UPROPERTY(BlueprintReadWrite)
    bool bGotATarget;
    
    UPROPERTY(BlueprintReadWrite)
    bool bEnded;
    
    UPROPERTY(BlueprintReadWrite)
    bool bCancelComesFromAngle;
    
    UPROPERTY(BlueprintReadWrite)
    bool bLaunched;
    
    UPROPERTY(BlueprintReadWrite)
    bool bSprinting;
    
    UPROPERTY(BlueprintReadWrite)
    bool bDismounted;
    
    UPROPERTY(BlueprintReadWrite)
    bool bStopLatchTick;
    
    UPROPERTY(BlueprintReadWrite)
    bool bHitSomething;
    
    UPROPERTY(BlueprintReadWrite)
    bool bPinnedFront;
    
    UPROPERTY(BlueprintReadWrite)
    bool bCanPinnedFront;
    
    UPROPERTY(BlueprintReadWrite)
    bool bCanPlayLoopBigAnim;
    
    UPROPERTY(BlueprintReadWrite)
    bool bSpecialHitCondition;
    
    UPROPERTY(BlueprintReadWrite)
    bool bAlwaysPinnedFront;
    
    UPROPERTY(BlueprintReadWrite)
    bool bFromPouncedToGrappled;
    
    UPROPERTY(BlueprintReadWrite)
    bool bFromGrappledToPin;
    
    UPROPERTY(BlueprintReadWrite)
    bool bDeflected;
    
    UPROPERTY(BlueprintReadWrite)
    bool bTraceSlopeToLaunch;
    
    UPROPERTY(BlueprintReadWrite)
    bool bTraceHitFloor;
    
    UPROPERTY(BlueprintReadWrite)
    bool bDetachFromGrapple;
    
    UPROPERTY(BlueprintReadWrite)
    bool bSlotSwapLeft;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsLatchAttacking;
    
    UPROPERTY(BlueprintReadWrite)
    bool bLatchedTargetStartedMoving;
    
    UPROPERTY(BlueprintReadWrite)
    bool AlloMediumTargetLatched;
    
public:
    UTIGameplayAbilityPounce();

    UFUNCTION(BlueprintCallable)
    void PlayRecoveryAndFinishBigWithoutAnimation();
    
    UFUNCTION(BlueprintCallable)
    void PlayRecoveryAndFinishBig();
    
    UFUNCTION(BlueprintCallable)
    void PlayRecoveryAndFinish();
    
    UFUNCTION(BlueprintCallable)
    void PlayPounceMiss();
    
    UFUNCTION(BlueprintCallable)
    void PlayPounceFrontMiss(bool bLaunchChar, bool bFoliageHitSpecialCase, bool bFromSpecialHitCondition);
    
protected:
    UFUNCTION()
    void OnTargetKnockdown();
    
    UFUNCTION()
    void OnSmallDismountRequested(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnServerPounceReceived(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnPounceSweepTick(float DeltaTime);
    
    UFUNCTION()
    void OnPounceMissMontageEvent(FGameplayTag EventTag, FGameplayEventData EventData);
    
    UFUNCTION()
    void OnPounceExecuted(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnOwnerDestroyed(AActor* DestroyedActor);
    
    UFUNCTION()
    void OnMoveRightRequested(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    
    UFUNCTION()
    void OnMoveLeftRequested(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnClientPounceReceived(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnClientMeshAdjustTick(float DeltaTime);
    
    UFUNCTION()
    void OnBigDismountRequested(FGameplayEventData Payload);
    
    UFUNCTION()
    void OnAmbushLaunchTick(float DeltaTime);
    
    UFUNCTION()
    void OnAmbushInputReleased(float TimeHeld);
    
public:
    UFUNCTION(BlueprintCallable)
    void LoopPounceHoldAttackBig();
    
    UFUNCTION(BlueprintCallable)
    void LoopPounceHoldAttack();
    
    UFUNCTION(BlueprintCallable)
    void ExternalStartPinned();
    
    UFUNCTION(BlueprintCallable)
    void ExternalRestartGrappleLoopLatchAnimation();
    
    UFUNCTION(BlueprintCallable)
    void ExternalEventGrappled();
    
    UFUNCTION(BlueprintCallable)
    void ExternalCallToLatch(bool bPinnedFromGrappled);
    
    UFUNCTION(BlueprintCallable)
    void CustomEndAbility(bool bIsCancel, bool bShouldDelay, float DelayAmount);
    
};
