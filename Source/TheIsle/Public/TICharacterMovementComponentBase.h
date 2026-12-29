#pragma once
#include "CoreMinimal.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "TIHillSlideParams.h"
#include "LatchHitResults.h"
#include "Engine/TimerHandle.h"
#include "EAbilityState.h"
#include "Engine/HitResult.h"
#include "TICharacterMovementComponentBase.generated.h"

class AActor;
class ATICharacterBase;
class UFoliageInstancedStaticMeshComponent;
class UPrimitiveComponent;
class UStaticMeshComponent;

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTICharacterMovementComponentBase : public UCharacterMovementComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATICharacterBase* Character;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AccelerationRate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AccelerationRateCrouching;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DecelerationRate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DecelerationRateCrouching;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SwimmingAccelerationRate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SwimmingDecelerationRate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TurnInPlaceAngle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SidewaysLatchCancelDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bDisableTurningSlowdownWhenCrouched: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bDisableTurningSlowdownWhenWalking: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bDisableTurningSlowdownWhenTrotting: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bDisableTurningSlowdownWhenSprinting: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseOrientRotationToMovement: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bStaggerImmune: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bKnockdownImmune: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanFracturedSprint: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanFracturedTrot: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanLatch: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanClimb: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseSidewaysLatch: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bCanUseRailWalking: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnscaledHorizontalClimbWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnscaledHorizontalClimbTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnscaledVerticalClimbWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnscaledVerticalClimbTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnscaledVerticalClimbSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnscaledClimbDropSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LatchClimbDuration;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LatchClimbMoveUpDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerDurationF;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerDurationLR;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerDurationB;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerMovementDurationF;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerMovementDurationLR;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerMovementDurationB;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerMovementSpeedF;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerMovementSpeedLR;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerMovementSpeedB;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownRecoveryTime;
    
    UPROPERTY(EditDefaultsOnly)
    float PinnedRecoveryTime;
    
    UPROPERTY(EditDefaultsOnly)
    float MudRestingLift;
    
    UPROPERTY(EditDefaultsOnly)
    float ObstacleDetectionDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float OutOfStaminaSinkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BuoyancyPossessed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BuoyancyPossessedNoStamina;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BuoyancyUnPossessed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BuoyancyUnPossessedNoStamina;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaterSlowdownDepth;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaterSlowdownMultiplier;
    
    UPROPERTY(VisibleAnywhere)
    FVector PreviousTickVelocity;
    
    UPROPERTY(VisibleAnywhere)
    float VelocityDelta;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HillSlowdownMinMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HillSlowdownMaxMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HillSlowdownMinAngle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HillSlowdownMaxAngle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTIHillSlideParams HillSlide;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HillSlideKnockdownMinimumDistanceMultiplier;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SlowSwimSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FastSwimSpeed;
    
    UPROPERTY(Transient)
    float FastSwimSpeedScale;
    
    UPROPERTY(Transient)
    bool bSwimSpeedsFromGrowthCurve;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CrouchWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FracturedCrouchWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CrouchTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FracturedCrouchTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CrouchSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FracturedCrouchSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegsFracturedWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BodyFracturedWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegsFracturedTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BodyFracturedTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegsFracturedSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BodyFracturedSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LastInputSize;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float HillSlideSlopeAlpha;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float HillSlideSlopeAlphaFromStartAngle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float HillSlowdownAlpha;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float HillSlideAngleAlpha;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector HillSlideStartLocation;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchDropDuration;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchReleaseTime;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchJumpTime;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchJumpYaw;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchStartTime;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchCooldown;
    
    UPROPERTY(BlueprintReadWrite, Instanced)
    UPrimitiveComponent* PreviousBaseComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced)
    UFoliageInstancedStaticMeshComponent* FoliageBaseComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced)
    UStaticMeshComponent* MeshBaseComponent;
    
    UPROPERTY(BlueprintReadWrite)
    int32 FoliageItem;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<FVector> FoliageBaseRailLocations;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<FVector> FoliageBaseRailForwardVectors;
    
    UPROPERTY(BlueprintReadWrite)
    int32 ClosestRail;
    
    UPROPERTY(BlueprintReadWrite)
    int32 SecondaryRail;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bWantsToTrot: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bWantsToSprint: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bAdjustingOverlap: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsStrafing: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsHillSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 bIsClientHillSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 bIsServerHillSliding: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bStationaryInWater: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bKnockedDown: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bLandedDuringKnockdown: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bHorizontalStopping: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bIsTryingToLatch: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsLatchingRight: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsLatchingLeft: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsCancelingSidewaysLatch: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsLatchClimbing: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsLatchSliding: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bIsLatchClimbingMoveUp: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bIsLatchClimbingDown: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bAdjustingToRail: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bWalkingOffRail: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bIsClimbDroppingDown: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bIsAccelerating: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bIsDecelerating: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bDidRecentlyEnterWalkingMode: 1;
    
    UPROPERTY(BlueprintReadWrite)
    uint8 bJumpedFromWalking: 1;
    
    UPROPERTY(BlueprintReadWrite)
    float MudLevel;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<ATICharacterBase*> CharacterCollisionsToIgnore;
    
    UPROPERTY(EditDefaultsOnly)
    float LatchClimbDownDuration;
    
    UPROPERTY(BlueprintReadWrite)
    float LatchClimbDownYaw;
    
    UPROPERTY(BlueprintReadWrite)
    FLatchHitResults LatchHitResults;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle LatchClimbHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle LatchClimbMoveUpHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle LatchClimbDownHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle LatchDropHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle LatchSidewaysCancelHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle StaggerHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle StaggerMovementHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle VelocityLimitHandle;
    
    UPROPERTY(EditDefaultsOnly, Replicated)
    bool bIsStunProtected;
    
    UPROPERTY(EditDefaultsOnly)
    float StunProtectionDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector LastGroundSlope;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle StunProtectionHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle KnockdownHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector RequestedSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float RequestedYaw;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bUseRequestedSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bBlockMovement;
    
public:
    UTICharacterMovementComponentBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintPure)
    bool WantsToTrot() const;
    
    UFUNCTION(BlueprintPure)
    bool WantsToSprint() const;
    
    UFUNCTION(BlueprintPure)
    bool WantsToHorizontalStop() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool UseVelocityLimit();
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool UseSwimmingSpeedInterpolation();
    
    UFUNCTION(BlueprintPure)
    virtual bool UseCharacterCollision();
    
    UFUNCTION(BlueprintPure)
    virtual bool UseAccelerationDeceleration();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void UpdateSpeeds(float Growth);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMudLevel();
    
    UFUNCTION(BlueprintCallable)
    void UpdateBuoyancy();
    
    UFUNCTION(BlueprintPure)
    virtual bool TryToMitigateHardFall(float FallHeightRatio);
    
    UFUNCTION(BlueprintCallable)
    virtual void StaggerServer(FVector Direction);
    
protected:
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void StaggerClient(EAbilityState NewAbilityState);
    
public:
    UFUNCTION(BlueprintPure)
    virtual bool ShouldStrafe() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldLiftInMud();
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool ShouldDecreaseTurningInput();
    
    UFUNCTION(BlueprintCallable)
    void SetWalkingRecency();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetUseInstantAcceleration(bool bInstant);
    
    UFUNCTION(BlueprintCallable)
    void SetTryingToLatch(bool bLatching);
    
    UFUNCTION(BlueprintCallable)
    void SetTrotting(bool bTrotting);
    
    UFUNCTION(BlueprintCallable)
    void SetStrafing(bool bShouldStrafe);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetSprinting(bool bSprinting, bool bUpdateStartTime);
    
    UFUNCTION(BlueprintCallable)
    void SetRequestedYaw(float NewYaw);
    
    UFUNCTION(BlueprintCallable)
    void SetRequestedSpeed(FVector NewSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetLatchSliding(bool bLatchSliding);
    
    UFUNCTION(BlueprintCallable)
    void SetLatchClimbingMoveUp(bool bLatchClimbingMoveUp);
    
    UFUNCTION(BlueprintCallable)
    void SetLatchClimbing(bool bLatchClimbing);
    
    UFUNCTION(BlueprintCallable)
    void SetKnockedDown(bool bNewKnockedDown);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetKnockdownAbilityState(FVector KnockdownVelocity);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetHorizontalStop(bool bStopping);
    
    UFUNCTION(BlueprintCallable)
    void SetClientHillSliding(bool bnewIsClientHillSliding);
    
    UFUNCTION(BlueprintCallable)
    void SetBlockMovement(bool bNewBlockMovement);
    
    UFUNCTION(BlueprintCallable)
    void SetAdjustingOverlap(bool bAdjusting);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetLatchingRight(bool bNewIsLatchingRight);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetLatchingLeft(bool bNewIsLatchingLeft);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetLatchClimbing(bool bNewIsClimbing);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetCancelingSidewaysLatch(bool bNewIsCancelingSidewaysLatch);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerLaunchClimber(FVector LaunchVelocity, bool bCallClientLaunch);
    
    UFUNCTION(BlueprintCallable)
    void RemoveCharacterCollisionToIgnore(ATICharacterBase* CharacterToIgnore);
    
    UFUNCTION(BlueprintCallable)
    void ReleaseLatch();
    
protected:
    UFUNCTION(BlueprintCallable)
    void PerformLatchTraces();
    
    UFUNCTION(BlueprintCallable)
    virtual void OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnHillSlideStart();
    
    UFUNCTION(BlueprintCallable)
    virtual void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnAerialCollision();
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void LaunchClient(FVector LaunchVelocity);
    
    UFUNCTION(BlueprintCallable)
    void KnockdownServer(FVector LaunchVelocity, bool bLaunch);
    
protected:
    UFUNCTION(Client, Reliable, WithValidation, BlueprintCallable)
    void KnockdownClient(FVector LaunchVelocity, bool bLaunch);
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void JumpOffLatch(const FVector& LaunchDirection);
    
    UFUNCTION(BlueprintPure)
    bool IsTryingToLatch() const;
    
    UFUNCTION(BlueprintPure)
    bool IsTrotting() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsStrafing() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSprinting() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsProne() const;
    
    UFUNCTION(BlueprintPure)
    bool IsOnRail();
    
    UFUNCTION(BlueprintPure)
    bool IsNotMoving() const;
    
    UFUNCTION(BlueprintPure)
    bool IsMudWalking() const;
    
    UFUNCTION(BlueprintPure)
    bool IsMoving() const;
    
    UFUNCTION(BlueprintPure)
    bool IsMovementBlocked() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLatchSliding() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLatchingRight();
    
    UFUNCTION(BlueprintPure)
    bool IsLatchingLeft();
    
    UFUNCTION(BlueprintPure)
    bool IsLatching() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLatchClimbing() const;
    
    UFUNCTION(BlueprintPure)
    bool IsHillSliding() const;
    
    UFUNCTION(BlueprintPure)
    bool IsHatching() const;
    
    UFUNCTION(BlueprintPure)
    bool IsDecelerating() const;
    
    UFUNCTION(BlueprintPure)
    bool IsCancelingSidewaysLatch();
    
    UFUNCTION(BlueprintPure)
    bool IsAccelerating() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetVerticalClimbWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetVerticalClimbTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetVerticalClimbSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetVelocityLimit();
    
protected:
    UFUNCTION(BlueprintCallable)
    void GetUpFromKnockdown();
    
public:
    UFUNCTION(BlueprintPure)
    virtual float GetTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetSlowSwimSpeed() const;
    
    UFUNCTION(BlueprintPure)
    FVector GetRequestedSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetMudVelocityMultiplier();
    
    UFUNCTION(BlueprintPure)
    float GetMudLevel();
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxLatchOnSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetLegsFracturedWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetLegsFracturedTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetLegsFracturedSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetLatchStartTime() const;
    
    UFUNCTION(BlueprintPure)
    FLatchHitResults GetLatchHitResults() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetInputVectorMultipler() const;
    
    UFUNCTION(BlueprintPure)
    float GetHorizontalClimbWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetHorizontalClimbTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideStopAngle() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideStartAngleSprintModifier() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideStartAngle() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideSpeedMultiplierMin() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideSpeedMultiplierMax() const;
    
protected:
    UFUNCTION(BlueprintPure)
    float GetHillSlideSpeed();
    
public:
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideSidewaysDecelerationRate() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideKnockdownSpeedMultiplier() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideKnockdownMinimumDistanceMultiplier() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideDecelerationRate() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHillSlideAccelerationRate() const;
    
    UFUNCTION(BlueprintPure)
    float GetFracturedCrouchWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetFracturedCrouchTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetFracturedCrouchSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetFloorSlopeBasedVelocityMultiplier();
    
    UFUNCTION(BlueprintPure)
    virtual float GetFastSwimSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetDecelerationRate() const;
    
    UFUNCTION(BlueprintPure)
    virtual FVector GetDecelerationDirection() const;
    
    UFUNCTION(BlueprintPure)
    float GetCurrentStateWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetCurrentStateTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetCurrentStateSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetCrouchWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetCrouchTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetCrouchSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetClimbDropSpeed() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual TArray<ATICharacterBase*> GetCharacterCollisionsToIgnore();
    
public:
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetCharacter();
    
    UFUNCTION(BlueprintPure)
    virtual float GetBreachSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetBodyFracturedWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetBodyFracturedTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetBodyFracturedSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetAccelerationRate() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishStaggerMovement();
    
    UFUNCTION(BlueprintCallable)
    void FinishStagger();
    
    UFUNCTION(BlueprintCallable)
    void FinishSidewaysLatchCancel();
    
    UFUNCTION(BlueprintCallable)
    void FinishLatchDrop();
    
    UFUNCTION(BlueprintCallable)
    void FinishLatchClimbMoveUp();
    
    UFUNCTION(BlueprintCallable)
    void FinishLatchClimbDown();
    
    UFUNCTION(BlueprintCallable)
    void FinishLatchClimb();
    
    UFUNCTION(BlueprintCallable)
    void FinishKnockdown();
    
    UFUNCTION(BlueprintCallable)
    void EnableStunProtection();
    
    UFUNCTION(BlueprintCallable)
    void DisableStunProtection();
    
public:
    UFUNCTION(BlueprintPure)
    bool DidRecentlyEnterWalkingMode() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void CheckSidewaysLatch();
    
public:
    UFUNCTION(BlueprintPure)
    virtual bool CanMoveVertically(const float Value);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanLatchOn() const;
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool CanHillSlide();
    
    UFUNCTION(BlueprintPure)
    virtual bool CanDecelerate(const FVector& InputVector);
    
public:
    UFUNCTION(BlueprintCallable)
    void CancelSidewaysLatch();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ApplyRailMovementInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplyPushingInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplyMudInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplyLatchInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    virtual void ApplyInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplyCharacterCollisionInputModifiers(FVector& InputVector);
    
    UFUNCTION(BlueprintCallable)
    void ApplyAccelerationDecelerationInputModifiers(FVector& InputVector);
    
public:
    UFUNCTION(BlueprintCallable)
    void AddCharacterCollisionToIgnore(ATICharacterBase* CharacterToIgnore);
    
};
