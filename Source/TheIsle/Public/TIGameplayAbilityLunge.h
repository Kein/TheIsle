#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "Templates/SubclassOf.h"
#include "Engine/EngineTypes.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityLunge.generated.h"

class AActor;
class ATICharacterBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityLunge : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float LaunchMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    float ForwardLaunch;
    
    UPROPERTY(EditDefaultsOnly)
    float UpwardLaunch;
    
    UPROPERTY(EditDefaultsOnly)
    bool bShouldPlayHitAnim;
    
    UPROPERTY(EditDefaultsOnly)
    float LaunchStopTime;
    
    UPROPERTY(EditDefaultsOnly)
    bool bHoldTarget;
    
    UPROPERTY(EditDefaultsOnly)
    bool bOnlyInWater;
    
    UPROPERTY(EditDefaultsOnly)
    float WaterExitCarryDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float WaterExitMaxCarryTime;
    
    UPROPERTY(EditDefaultsOnly)
    bool bStopOnObstacle;
    
    UPROPERTY(EditDefaultsOnly)
    float ObstacleSpeedRatio;
    
    UPROPERTY(EditDefaultsOnly)
    int32 ObstacleChecksToStop;
    
    UPROPERTY(EditDefaultsOnly)
    float ObstacleCheckInterval;
    
    UPROPERTY(EditDefaultsOnly)
    float ObstacleCheckStartDelay;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> LungeEffectsGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> GrantLungeTagGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PounceMeshCorrectorGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> LungePickUpGE;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> ForceRotationFixGE;
    
    UPROPERTY()
    ATICharacterBase* LungeTarget;
    
    UPROPERTY()
    UAnimMontage* AnimToPlay;
    
    UPROPERTY()
    UAnimMontage* AnimToPlayJuv;
    
public:
    UTIGameplayAbilityLunge();

    UFUNCTION()
    void TraceForStaticObjects();
    
    UFUNCTION()
    void StartStaticMeshTrace();
    
    UFUNCTION()
    virtual void StaggerTarget();
    
    UFUNCTION()
    void SetLungedLocationAndAttach();
    
    UFUNCTION()
    virtual void RequestSpeedReset();
    
    UFUNCTION()
    void PlayAnimationAndContinue();
    
    UFUNCTION()
    virtual void PinTarget();
    
    UFUNCTION()
    void OnWaitToInputReleaseFromNearby();
    
    UFUNCTION()
    void OnWaitToInputRelease();
    
    UFUNCTION()
    void OnWaitAnimationNaturalEnd();
    
    UFUNCTION(BlueprintCallable)
    void OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode);
    
    UFUNCTION(BlueprintCallable)
    void OnMainLungeExecutedEvent(FGameplayEventData EventData);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleasedNearbyActor(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnInputReleasedForLaunch(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleasedBeforeHit(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
    UFUNCTION()
    void OnAbilityWaitOnMovementChanged();
    
    UFUNCTION()
    void OnAbilityEndWaiterNoCheck();
    
    UFUNCTION()
    void OnAbilityEndWaiter();
    
    UFUNCTION()
    void OnAbilityActiveTimeLimit();
    
    UFUNCTION()
    virtual void MainLungeExecute();
    
    UFUNCTION()
    virtual void KnockdownGrabTarget();
    
    UFUNCTION()
    void ClientRequestLaunch();
    
    UFUNCTION()
    void CheckStaminaAndCallLaunchLand();
    
    UFUNCTION()
    void CheckStaminaAndCallLaunch();
    
    UFUNCTION(BlueprintCallable)
    FString CheckHitDirection(ATICharacterBase* TargetHit);
    
    UFUNCTION()
    void CheckFloorAndCorrectFall(FVector StartLocation);
    
    UFUNCTION()
    void CallPounceWhenClose();
    
    UFUNCTION()
    FVector CalculateLaunchVector();
    
    UFUNCTION()
    void AssignRPCWaitEvents();
    
    UFUNCTION()
    void ApplyStaminaOxygenDamage();
    
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
