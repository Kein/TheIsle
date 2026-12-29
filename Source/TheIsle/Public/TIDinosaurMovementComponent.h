#pragma once
#include "CoreMinimal.h"
#include "TICharacterMovementComponentBase.h"
#include "TIHillSlideParams.h"
#include "ETISparState.h"
#include "Engine/TimerHandle.h"
#include "ETIRotationRate.h"
#include "TIRotationRates.h"
#include "TIDinosaurMovementComponent.generated.h"

class ATIDinosaurBase;
class UTIDinosaurMovementComponent;

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIDinosaurMovementComponent : public UTICharacterMovementComponentBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDinosaurBase* Dinosaur;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsAIControlled;
    
public:
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanSlide: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanSlideDuringAbilities: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bShouldSlide: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bShouldSinkDiver: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bIsSinkingDiver: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bCanWaterJump: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bIsMitigatingHardFall: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bPreviousTickUseRequestedSpeed: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bCanSpar: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bCanBeSparPushed: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bCanSparManually: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bWantsToSpar: 1;
    
    UPROPERTY(EditDefaultsOnly)
    float SlideDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float SlideActivationDegrees;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SlidingGroundFrictionMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TurningSlideTrotToSprintLerpAlpha;
    
    UPROPERTY(EditDefaultsOnly)
    float SprintStartDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float SwimmingPitch;
    
    UPROPERTY(EditDefaultsOnly)
    float SwimmingPitchLimit;
    
    UPROPERTY(EditDefaultsOnly)
    float SwimmingPitchInterpolationSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float DiverSinkSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    bool bAlwaysSinkUnderwater;
    
    UPROPERTY(EditDefaultsOnly)
    float TurnSpeedInertia;
    
    UPROPERTY(BlueprintReadOnly)
    float TurnSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HardFallSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HardFallLimit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HardFallMovementDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float PostLatchAirTurnOverrideDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparringEntanglementDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparringWalkSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparringTrotSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparringSprintSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparRamStartDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparRamMovementDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparRamDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparRammedDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparBlockingRammedDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparFlipSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparFlipDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparFlungDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparCameraAngleLimit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FracturedCrouchWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FracturedCrouchTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FracturedCrouchSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileLegsFracturedWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileLegsFracturedTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileLegsFracturedSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileBodyFracturedWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileBodyFracturedTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileBodyFracturedSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SubadultLegsFracturedWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SubadultLegsFracturedTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SubadultLegsFracturedSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SubadultBodyFracturedWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SubadultBodyFracturedTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SubadultBodyFracturedSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AdultLegsFracturedWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AdultLegsFracturedTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AdultLegsFracturedSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AdultBodyFracturedWalkSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AdultBodyFracturedTrotSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AdultBodyFracturedSprintSpeedMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIHillSlideParams CrouchedHillSlide;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIHillSlideParams JuvenileHillSlide;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIHillSlideParams JuvenileCrouchedHillSlide;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JuvenileHillSlideKnockdownMinimumDistanceMultiplier;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MinimumSprintTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SprintStartTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MinimumSprintDisplacement;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector SprintStartLocation;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bIsSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsSparPushing: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsInDefensiveStance: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector SparPushedDirection;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SparPushStartTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SparPushedStartTime;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    ETISparState SparState;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 SparMovementDirection;
    
    UPROPERTY(BlueprintReadWrite)
    float SparRelativeLockedDistance;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle SparHandle;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle SparRammedHandle;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle SparRammedDebuffHandle;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle SparMovementReplicationHandle;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle SidestepHandle;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsRammedDebuffActive;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SparRammedDebuffDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SidestepDuration;
    
    UPROPERTY(BlueprintReadWrite, Replicated, VisibleAnywhere)
    ATIDinosaurBase* SparringPartner;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SparDisconnectStartTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SparDisconnectDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SparLockWeightLimit;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ETIRotationRate RotationRateToUse;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaterWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaterTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaterSprintSpeed;
    
private:
    UPROPERTY(VisibleAnywhere)
    float DefaultGroundFriction;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle SlideStopHandle;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle HardFallHandle;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateFlung;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIRotationRates JuvenileRotationRates;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIRotationRates SubadultRotationRates;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIRotationRates AdultRotationRates;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateOverride;
    
public:
    UTIDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintPure)
    virtual bool UseTurningIntertia();
    
public:
    UFUNCTION(BlueprintCallable)
    void UpdateSparMovementDirection();
    
    UFUNCTION(BlueprintCallable)
    void StopSparRamMovement();
    
protected:
    UFUNCTION(BlueprintCallable)
    void StopSliding();
    
public:
    UFUNCTION(BlueprintCallable)
    void SparPushFlipForward();
    
    UFUNCTION(BlueprintCallable)
    void SparFlip(bool bRight);
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool ShouldSinkDiver();
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldInterpolateTurning() const;
    
public:
    UFUNCTION(BlueprintCallable)
    void SetWantsToSpar(bool bNewWantsToSpar);
    
    UFUNCTION(BlueprintCallable)
    void SetWalkSpeed(float NewSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetTrotSpeed(float NewSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetSprintSpeed(float NewSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetSparringPartner(ATIDinosaurBase* NewSparringPartner, bool bRam);
    
    UFUNCTION(BlueprintCallable)
    bool SetSparring(bool bNewIsSparring, bool bIgnoreCameraLimit);
    
    UFUNCTION(BlueprintCallable)
    void SetSliding(bool NewIsSliding);
    
    UFUNCTION(BlueprintCallable)
    void SetRotationRateOverride(float NewRate);
    
    UFUNCTION(BlueprintCallable)
    void SetInDefensiveStance(bool bNewIsInDefensiveStance);
    
    UFUNCTION(BlueprintCallable)
    void SetCrouchWalkSpeed(float NewSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetCrouchTrotSpeed(float NewSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetCrouchSprintSpeed(float NewSpeed);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerStartSidestep(bool bRight);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSparPush(UTIDinosaurMovementComponent* Target);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetSparringPartner(ATIDinosaurBase* NewSparringPartner, bool bRam);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable)
    void ServerSetSparMovementDirection(uint8 Direction);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerBeginHardFall();
    
    UFUNCTION(BlueprintCallable)
    void ResetRammedDebuff();
    
    UFUNCTION(BlueprintPure)
    bool IsSparring() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSparPushing() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSliding() const;
    
    UFUNCTION(BlueprintPure)
    bool IsInDefensiveStance() const;
    
    UFUNCTION(BlueprintPure)
    float GetWaterWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetWaterTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetWaterSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    ETISparState GetSparState() const;
    
    UFUNCTION(BlueprintPure)
    ATIDinosaurBase* GetSparringPartner() const;
    
    UFUNCTION(BlueprintPure)
    float GetSparPushStartTime() const;
    
    UFUNCTION(BlueprintPure)
    float GetSparPushedStartTime() const;
    
    UFUNCTION(BlueprintPure)
    uint8 GetSparMovementDirection();
    
    UFUNCTION(BlueprintPure)
    float GetJumpVelocityScaled(float VelocityZ);
    
    UFUNCTION(BlueprintPure)
    ATIDinosaurBase* GetDinosaur();
    
    UFUNCTION(BlueprintCallable)
    void FinishSparRammed();
    
    UFUNCTION(BlueprintCallable)
    void FinishSparRam();
    
    UFUNCTION(BlueprintCallable)
    void FinishSparPushed();
    
    UFUNCTION(BlueprintCallable)
    void FinishSparFlung();
    
    UFUNCTION(BlueprintCallable)
    void FinishSparFlip();
    
    UFUNCTION(BlueprintCallable)
    void FinishSidestep();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientSparGetFlung(bool bRight, float Angle);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientSparEngaged(ATIDinosaurBase* NewPartner, bool bRam);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientFinishSparPushed();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientFinishSparPush();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientDisengageSparringLock();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientBeginSparRammed();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientBeginSparPushed(ATIDinosaurBase* Pusher);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanUseWaterwalkSpeed() const;
    
    UFUNCTION(BlueprintCallable)
    bool CanToggleSpar(bool bActivate, bool bIgnoreCameraLimit, bool bLockTogether);
    
    UFUNCTION(BlueprintCallable)
    bool CanSparLockWith(UTIDinosaurMovementComponent* Target, bool bPush);
    
    UFUNCTION(BlueprintCallable)
    void CancelHardFall();
    
    UFUNCTION(BlueprintCallable)
    void BeginSparRam();
    
    UFUNCTION(BlueprintCallable)
    void BeginSparPush(ATIDinosaurBase* Target);
    
protected:
    UFUNCTION(BlueprintCallable)
    void ApplyTurningInertiaInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplySwimmingInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplySparringInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplySlopeInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplyObstacleAvoidanceInputModifiers(FVector& InputVector);
    
};
