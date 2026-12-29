#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurMovementComponent.h"
#include "Engine/TimerHandle.h"
#include "TIFlyingDinosaurMovementComponent.generated.h"

class AActor;
class ATIFlyingDinosaurBase;
class ATIThermal;
class UPrimitiveComponent;

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIFlyingDinosaurMovementComponent : public UTIDinosaurMovementComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIFlyingDinosaurBase* FlyingDinosaur;
    
public:
    UPROPERTY(EditDefaultsOnly)
    float FlyingAccelerationMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    float CrashLandDuration;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    float FlyingDescentAngle;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingDescentSnapDegrees;
    
    UPROPERTY(EditDefaultsOnly)
    float BrakingMinimumAngleLimit;
    
    UPROPERTY(EditDefaultsOnly)
    float FracturedMaximumAngleLimit;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingDescentSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingDownwardsSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingUpwardsSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingBrakeSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingFracturedSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingSkimSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingSprintSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingUpwardsSprintSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingSpeedMultRain;
    
    UPROPERTY(EditDefaultsOnly)
    float FlyingSpeedMultThunder;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CrashLandProtectionDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AirRecoveryDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float VelocityScale;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateFlyingBraking;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateFlying;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateFlyingSprinting;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateFlyingSliding;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateFlyingLatchTakeoff;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector HelixFlightOrbitLocation;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HelixFlightOrbitOffset;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ThunderstormStaggerRate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ThunderstormStaggerChance;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle ThunderstormStaggerHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float FlyingTilt;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    float FlyingTiltTarget;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector ControlVector;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingDecelerationDescent;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingAccelerationDescent;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingDecelerationBrake;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingDecelerationSlide;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingAccelerationSprint;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingDecelerationUpwards;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float DiveRollDoublePressDelay;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float MinimumDiveRollDuration;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float MaximumDiveRollDuration;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float DiveRollCooldownDuration;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsTakingOff: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsCrashed: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsCrashLanded: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsAirRecovering: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bCanSkim: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsAirBraking: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bHasDoubleJumped: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsWaterCrashed: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, Transient)
    uint8 bBeginDiveRollOnInputPress: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, Transient)
    uint8 bIsDiveRolling: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bCanFinishDiveRoll: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bCanDiveRoll: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle CrashLandingHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle FlyingTiltTargetReplicationHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle AirRecoveryHandle;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FTimerHandle DiveRollActivationHandle;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FTimerHandle DiveRollHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float AdditionalGlideAngleInThermals;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIThermal* Thermal;
    
public:
    UTIFlyingDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateCanSkim(float DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void TryThunderstormStagger();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetIsTakingOff(bool bNewIsTakingOff);
    
    UFUNCTION(BlueprintCallable)
    void SetIsCrashLanded(bool bNewIsCrashLanded);
    
    UFUNCTION(BlueprintCallable)
    void SetIsCrashed(bool bNewIsCrashed);
    
    UFUNCTION(BlueprintCallable)
    void SetIsAirRecovering(bool bNewIsAirRecovering);
    
    UFUNCTION(BlueprintCallable)
    void SetIsAirBraking(bool bNewIsAirBraking);
    
    UFUNCTION(BlueprintCallable)
    void SetHelixFlightOrbitLocation(FVector Location);
    
    UFUNCTION(BlueprintCallable)
    void SetCanSkim(bool bNewCanSkim);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetWaterCrashed(bool bNewIsWaterCrashed);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetIsCrashed(bool bNewIsCrashed);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetIsAirBraking(bool bNewIsAirBraking);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable)
    void ServerSetFlyingTiltTarget(float NewFlyingTiltTarget);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetDiveRolling(bool bNewIsDiveRolling);
    
    UFUNCTION(BlueprintCallable)
    void ResetDiveRollDoublePress();
    
    UFUNCTION(BlueprintCallable)
    void ReplicateFlyingTiltTarget();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnFlightStart(FVector InitialVelocity);
    
    UFUNCTION(BlueprintCallable)
    void OnDiveRollPressed();
    
    UFUNCTION(BlueprintPure)
    bool IsWaterCrashed();
    
    UFUNCTION(BlueprintPure)
    bool IsInsideActiveThermal();
    
    UFUNCTION(BlueprintPure)
    bool IsInsideActiveSlipstream();
    
    UFUNCTION(BlueprintPure)
    bool IsDiveRolling() const;
    
    UFUNCTION(BlueprintPure)
    bool IsAirRecovering();
    
    UFUNCTION(BlueprintPure)
    bool IsAirBraking();
    
    UFUNCTION(BlueprintPure)
    bool HasDoubleJumped();
    
    UFUNCTION(BlueprintPure)
    float GetSprintSpeedAtPitch(float Pitch);
    
    UFUNCTION(BlueprintPure)
    float GetSpeedAtPitch(float Pitch);
    
    UFUNCTION(BlueprintPure)
    float GetScaleBasedFlightSpeedMult() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsTakingOff();
    
    UFUNCTION(BlueprintPure)
    bool GetIsCrashLanded();
    
    UFUNCTION(BlueprintPure)
    bool GetIsCrashed();
    
    UFUNCTION(BlueprintCallable)
    FVector GetHelixFlightOrbitLocation();
    
    UFUNCTION(BlueprintPure)
    float GetFlyingUpwardsSpeed();
    
    UFUNCTION(BlueprintPure)
    float GetFlyingTiltTarget();
    
    UFUNCTION(BlueprintPure)
    float GetFlyingTilt();
    
    UFUNCTION(BlueprintPure)
    float GetFlyingSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetFlyingDescentSpeed();
    
    UFUNCTION(BlueprintPure)
    float GetFlyingDescentAngle();
    
    UFUNCTION(BlueprintPure)
    float GetFlyingBrakeSpeed();
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishDiveRoll();
    
    UFUNCTION(BlueprintCallable)
    void FinishAirRecovery();
    
    UFUNCTION(BlueprintCallable)
    void EnableDiveRollFinish();
    
    UFUNCTION(BlueprintCallable)
    void EnableDiveRoll();
    
    UFUNCTION(BlueprintCallable)
    void CheckForThermals(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
public:
    UFUNCTION(BlueprintPure)
    bool CanSkim();
    
protected:
    UFUNCTION(BlueprintCallable)
    void BeginCrashLandedRecovery();
    
public:
    UFUNCTION(BlueprintPure)
    float ActiveSlipstreamScaledValue();
    
};
