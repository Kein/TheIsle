#pragma once
#include "CoreMinimal.h"
#include "TIAnimInstanceBase.h"
#include "ETISparState.h"
#include "SlidingFootIKTarget.h"
#include "GameplayTagContainer.h"
#include "LocomotionData.h"
#include "Engine/TimerHandle.h"
#include "TIDinosaurAnimInstance.generated.h"

class ATIDinosaurBase;
class ATIKentrosaurus;
class ATITroodon;
class UTIDinosaurMovementComponent;
class UTIDivingDinosaurMovementComponent;
class UTIFlyingDinosaurMovementComponent;

UCLASS(NonTransient)
class THEISLE_API UTIDinosaurAnimInstance : public UTIAnimInstanceBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    ATIDinosaurBase* DinosaurCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    ATITroodon* TroodonCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    ATIKentrosaurus* KentroCharacter;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UTIDinosaurMovementComponent* DinosaurCharacterMovement;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UTIFlyingDinosaurMovementComponent* FlyingDinosaurCharacterMovement;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UTIDivingDinosaurMovementComponent* DivingDinosaurMovement;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    uint8 GrowthStageIndex;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    uint8 NextGrowthStageIndex;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float ProgressToNextGrowthStage;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float GrowthFromJuvenileToAdult;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float HeadCCDIKAlpha;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    FVector HeadCCDIKEffectorLocation;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float CrouchAlpha;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float CrouchAlphaInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float JumpVertAlpha;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float MovingScentAlpha;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float MovingScentAlphaInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float WalkSyncGroupPosition;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float GrazeWalkSyncGroupPosition;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bShouldPlaySprintStart: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsFlying: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsTakingOff: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsCrashed: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsCrashLanded: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsWaterCrashed: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsAirRecovering: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsAirBraking: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bShouldPlayRandomFlap: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsEnteringSlipstream: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bCanPlaySlipstreamEntry: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsInSlipstream: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsDiveRolling: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bWasSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsMitigatingHardFall: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bMovedWhilePerformingPartialMontage: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bDisableHeadtrackingLimits: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bHasSubaultStage: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsQuadruped: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsVolant: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsDiver: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bUseFullBodyUnderwaterVocals: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bUseFullBodySurfaceVocals: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bUseFullBodySurfaceSwallow: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLandingInWater: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsWaterLatching: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsDiving: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsReleasingWaterLatch: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bAlwaysUseGoundAsInterpolatedVelocity: 1;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    uint8 bUseJumpDive: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsJumpDiving: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bHasDoubleJumped: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bJustDoubleJumped: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLatchingRight: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLatchingLeft: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsCancelingSidewaysLatch: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsBlocking: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bStartedBlocking: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsInSparStalemate: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsSparPushed: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bHasSparringPartner: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsSparLockedMovingBackwards: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsDefensiveStanceMode: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsFemale: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    ETISparState SparState;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float PreviousVelocity;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float PreviousVelocityZ;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float FlyingVelocityPitch;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float InterpolatedVelocityPitch;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float SwimmingVelocityPitchInterpolationRate;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float SwimmingVelocityPitchInterpolationSpeed;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float InterpolatedVelocityPitchUpdateThreshold;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float WaterCrashSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float TakeoffTime;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float ForcefulFlapAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float LastRandomFlap;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float FlapAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float TurbulanceAlpha;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float RandomFlapDuration;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float RandomFlapRate;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingIdleVariationDuration;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float FlyingIdleVariationRate;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    bool bIsUsingFlyingIdleVariation;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float SlipstreamEntryDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float SlipstreamBlendOutDuration;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float SlipstreamReenableDuration;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float ForceFlapAfterSlideDuration;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float ForceFlapAfterSlide;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float ForceFlapAfterSlideInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float SwimmingFloorProximity;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float WaterWalkingSpeedDelta;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float CurrentSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float CurrentCrouchedSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float CurrentGrazeSpeedMultiplier;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector SlidingVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    uint8 bEnableSlidingFootIK: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    uint8 bUseSlidingFrontFootIKForQuadrupeds: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    uint8 bDrawSlidingFootIKTraces: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    FName SlidingLeftFootIKSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    FName SlidingRightFootIKSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    FName SlidingLeftFrontFootIKSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    FName SlidingRightFrontFootIKSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKTraceUpDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKTraceDownDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKGroundOffset;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKMaxFootOffset;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKHorizontalAlpha;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKMovingAlphaScale;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKMovingSpeedThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    float SlidingFootIKAlphaInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float SlidingFootIKAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float SlidingFootIKPelvisOffset;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FSlidingFootIKTarget SlidingLeftFootIK;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FSlidingFootIKTarget SlidingRightFootIK;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FSlidingFootIKTarget SlidingLeftFrontFootIK;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FSlidingFootIKTarget SlidingRightFrontFootIK;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FGameplayTagContainer VocalTags;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FLocomotionData Juvenile;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FLocomotionData Subadult;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float SparAdditiveForwardAlpha;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    int32 LoopsInGrazeAnimation;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float SparAdditiveBackwardsAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float TurnSpeedFlight;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    FTimerHandle FlyingIdleVariationHandle;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FTimerHandle SlipstreamEntryHandle;
    
public:
    UTIDinosaurAnimInstance();

protected:
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    bool ShouldUsePartialMontage();
    
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    bool ShouldUseMovingScent();
    
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    bool ShouldResetToFullBodyMontage();
    
public:
    UFUNCTION(BlueprintCallable)
    bool MovedWhilePerformingPartialMontage();
    
protected:
    UFUNCTION(BlueprintPure)
    float GetOwnerGrowth();
    
    UFUNCTION(BlueprintCallable)
    void FinishSlipstreamEntry();
    
    UFUNCTION(BlueprintCallable)
    void FinishFlyingIdleVariation();
    
    UFUNCTION(BlueprintCallable)
    void EnableSlipstreamEntry();
    
    UFUNCTION(BlueprintCallable)
    void BeginFlyingIdleVariation();
    
};
