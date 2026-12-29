#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "EAbilityState.h"
#include "LocomotionData.h"
#include "AnimMovementState.h"
#include "TIAnimInstanceBase.generated.h"

class ATICharacterBase;
class ATIPlayerController;
class UAnimMontage;
class UAnimSequenceBase;
class UBlendSpace;
class UTICharacterMovementComponentBase;

UCLASS(NonTransient)
class THEISLE_API UTIAnimInstanceBase : public UAnimInstance {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient)
    float DeltaSeconds;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float WorldTimeSeconds;
    
    UPROPERTY(BlueprintReadOnly)
    uint8 bUseMontageBlend: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bHasAuthority: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsMontagePlaying: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bRoundWalkingSpeedDeltaBetweenWalkAndTrot: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bRoundWalkingSpeedDeltaBetweenTrotAndSprint: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bAddSwimVelocityToHeadtracking: 1;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTICharacterMovementComponentBase* MovementComponent;
    
public:
    UPROPERTY(BlueprintReadWrite)
    bool bServerAnimationDisabled;
    
protected:
    UPROPERTY(BlueprintReadOnly, Transient)
    ATIPlayerController* PlayerController;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    ATICharacterBase* Character;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float Scale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient)
    bool bUseMovementForHeadtracking;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float HeadtrackingAlpha;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float LookYawRaw;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float LookYaw;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float LookYawInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float LookYawInterpSpeedFast;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float HeadtrackingForwardSnapAngle;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float LookYawLimit;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float LookPitch;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float LookYawDeadzone;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TEnumAsByte<EAbilityState>> HeadtrackBlockingAbilityStates;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FLocomotionData Adult;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient)
    float SpeedDeltaAnimationWeight;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float FracturedWalkSpeedDeltaMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float FracturedTrotSpeedDeltaMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float FracturedSprintSpeedDeltaMult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float StaggerBlendOutSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float SpeedDeltaInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float TurnSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float TurnSpeedInterp;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float AbsTurnSpeedInterp;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float SpeedDelta;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float SpeedDeltaZ;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float SubmergeTime;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float HillSlideYaw;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector Velocity;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector RelativeVelocity;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector InterpolatedVelocity;
    
    UPROPERTY(BlueprintReadOnly)
    FVector Forward;
    
    UPROPERTY(BlueprintReadOnly)
    FVector Acceleration;
    
    UPROPERTY(BlueprintReadOnly)
    TEnumAsByte<EAbilityState> OwnerAbilityState;
    
    UPROPERTY(Transient)
    FAnimMovementState MovementState;
    
    UPROPERTY(Transient)
    FAnimMovementState PreviousMovementState;
    
public:
    UTIAnimInstanceBase();

protected:
    UFUNCTION(BlueprintPure)
    bool WasSwimming() const;
    
    UFUNCTION(BlueprintPure)
    bool WasPounceHitSmallF() const;
    
    UFUNCTION(BlueprintPure)
    bool WasPounceHitSmall() const;
    
    UFUNCTION(BlueprintPure)
    bool WasOnGround() const;
    
    UFUNCTION(BlueprintPure)
    bool WasMoving() const;
    
    UFUNCTION(BlueprintPure)
    bool WasCrouched() const;
    
    UFUNCTION(BlueprintPure)
    bool UseSpecialRest() const;
    
    UFUNCTION(BlueprintPure)
    bool UseHorizontalLatch() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool UseFastHeadtracking();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void UpdateSpeedDelta(float DeltaTime);
    
protected:
    UFUNCTION(BlueprintPure)
    TEnumAsByte<EAbilityState> TheAbilityState() const;
    
    UFUNCTION(BlueprintCallable)
    void StopSlotAnimationNoOuterCheck(float InBlendOutTime, FName SlotNodeName);
    
    UFUNCTION(BlueprintPure)
    virtual bool SnapHeadtrackingForward();
    
    UFUNCTION(BlueprintPure)
    bool PounceStruggleSmallF() const;
    
    UFUNCTION(BlueprintPure)
    bool PounceStruggleSmall() const;
    
    UFUNCTION(BlueprintPure)
    bool PounceRecoverySmallF() const;
    
    UFUNCTION(BlueprintPure)
    bool PounceRecoverySmall() const;
    
    UFUNCTION(BlueprintImplementableEvent)
    void PlayKnockdownRecoveryMontage();
    
    UFUNCTION(BlueprintImplementableEvent)
    void PlayKnockdownMontage();
    
    UFUNCTION(BlueprintPure)
    bool JustSurfaced() const;
    
    UFUNCTION(BlueprintPure)
    bool IsWaterJumping() const;
    
    UFUNCTION(BlueprintPure)
    bool IsUnderwater() const;
    
    UFUNCTION(BlueprintPure)
    bool IsTrotting() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSwimming() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSprinting() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSleeping() const;
    
    UFUNCTION(BlueprintPure)
    bool IsScenting() const;
    
    UFUNCTION(BlueprintPure)
    bool IsResting() const;
    
    UFUNCTION(BlueprintPure)
    bool IsPlayingMontageWithName(const FString& NameFilter) const;
    
    UFUNCTION(BlueprintPure)
    bool IsPlayingMontageInSlot(FName SlotNodeName, bool bBlendingInOnly) const;
    
    UFUNCTION(BlueprintPure)
    bool IsOnGround() const;
    
    UFUNCTION(BlueprintPure)
    bool IsMovingDown() const;
    
    UFUNCTION(BlueprintPure)
    bool IsMoving() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLunging() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLatchSliding() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLatching() const;
    
    UFUNCTION(BlueprintPure)
    bool IsLatchClimbing() const;
    
    UFUNCTION(BlueprintPure)
    bool IsJumping() const;
    
    UFUNCTION(BlueprintPure)
    bool IsHillSliding() const;
    
    UFUNCTION(BlueprintPure)
    bool IsHeadFractured() const;
    
    UFUNCTION(BlueprintPure)
    bool IsGrazing() const;
    
    UFUNCTION(BlueprintPure)
    bool IsFlying() const;
    
    UFUNCTION(BlueprintPure)
    bool IsFalling() const;
    
    UFUNCTION(BlueprintPure)
    bool IsDraggingR() const;
    
    UFUNCTION(BlueprintPure)
    bool IsDraggingL() const;
    
    UFUNCTION(BlueprintPure)
    bool IsCrouched() const;
    
    UFUNCTION(BlueprintPure)
    bool IsCarrying() const;
    
    UFUNCTION(BlueprintPure)
    bool IsBreaching() const;
    
    UFUNCTION(BlueprintPure)
    bool IsBodyFractured() const;
    
    UFUNCTION(BlueprintPure)
    float GetWalkSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetTrotSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetSprintSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetSpeedDelta(float VelocitySize, bool bVertical);
    
    UFUNCTION(BlueprintPure)
    float GetSlowSwimSpeed() const;
    
    UFUNCTION(BlueprintPure)
    FName GetMontageSlotName(UAnimMontage* Montage);
    
    UFUNCTION(BlueprintPure)
    float GetFastSwimSpeed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetCurrentGrowthWalkAnimationSpeed(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured);
    
    UFUNCTION(BlueprintPure)
    virtual float GetCurrentGrowthWalkAnimationLength(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured);
    
    UFUNCTION(BlueprintPure)
    virtual float GetCurrentGrowthTrotAnimationSpeed(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured);
    
    UFUNCTION(BlueprintPure)
    virtual float GetCurrentGrowthTrotAnimationLength(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured);
    
    UFUNCTION(BlueprintPure)
    virtual float GetCurrentGrowthSprintAnimationSpeed(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured);
    
    UFUNCTION(BlueprintPure)
    virtual float GetCurrentGrowthSprintAnimationLength(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured);
    
    UFUNCTION(BlueprintPure)
    float GetBlendSpaceAnimLength(UBlendSpace* BlendSpace, float X, float Y);
    
    UFUNCTION(BlueprintPure)
    float GetAnimSequenceRateScale(UAnimSequenceBase* AnimSequence) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanHeadtrack();
    
    UFUNCTION(BlueprintPure)
    bool AreLegsFractured() const;
    
    UFUNCTION(BlueprintPure)
    bool AdjustingOverlap() const;
    
};
