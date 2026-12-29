#include "TIDinosaurAnimInstance.h"

UTIDinosaurAnimInstance::UTIDinosaurAnimInstance() {
    this->DinosaurCharacter = nullptr;
    this->TroodonCharacter = nullptr;
    this->KentroCharacter = nullptr;
    this->DinosaurCharacterMovement = nullptr;
    this->FlyingDinosaurCharacterMovement = nullptr;
    this->DivingDinosaurMovement = nullptr;
    this->GrowthStageIndex = 0;
    this->NextGrowthStageIndex = 0;
    this->ProgressToNextGrowthStage = 0.0f;
    this->GrowthFromJuvenileToAdult = 1.0f;
    this->HeadCCDIKAlpha = 0.0f;
    this->HeadCCDIKEffectorLocation = FVector(0.0, 0.0, 0.0);
    this->CrouchAlpha = 0.0f;
    this->CrouchAlphaInterpSpeed = 1.0f;
    this->JumpVertAlpha = 0.0f;
    this->MovingScentAlpha = 0.0f;
    this->MovingScentAlphaInterpSpeed = 1.0f;
    this->WalkSyncGroupPosition = 0.0f;
    this->GrazeWalkSyncGroupPosition = 0.0f;
    this->bShouldPlaySprintStart = false;
    this->bIsFlying = false;
    this->bIsTakingOff = false;
    this->bIsCrashed = false;
    this->bIsCrashLanded = false;
    this->bIsWaterCrashed = false;
    this->bIsAirRecovering = false;
    this->bIsAirBraking = false;
    this->bShouldPlayRandomFlap = false;
    this->bIsEnteringSlipstream = false;
    this->bCanPlaySlipstreamEntry = true;
    this->bIsInSlipstream = false;
    this->bIsDiveRolling = false;
    this->bIsSliding = false;
    this->bWasSliding = false;
    this->bIsMitigatingHardFall = false;
    this->bMovedWhilePerformingPartialMontage = false;
    this->bDisableHeadtrackingLimits = false;
    this->bHasSubaultStage = false;
    this->bIsQuadruped = false;
    this->bIsVolant = false;
    this->bIsDiver = false;
    this->bUseFullBodyUnderwaterVocals = false;
    this->bUseFullBodySurfaceVocals = false;
    this->bUseFullBodySurfaceSwallow = false;
    this->bIsLandingInWater = false;
    this->bIsWaterLatching = false;
    this->bIsDiving = false;
    this->bIsReleasingWaterLatch = false;
    this->bAlwaysUseGoundAsInterpolatedVelocity = false;
    this->bUseJumpDive = false;
    this->bIsJumpDiving = false;
    this->bHasDoubleJumped = false;
    this->bJustDoubleJumped = false;
    this->bIsLatchingRight = false;
    this->bIsLatchingLeft = false;
    this->bIsCancelingSidewaysLatch = false;
    this->bIsBlocking = false;
    this->bStartedBlocking = false;
    this->bIsInSparStalemate = false;
    this->bIsSparPushed = false;
    this->bHasSparringPartner = false;
    this->bIsSparLockedMovingBackwards = false;
    this->bIsDefensiveStanceMode = false;
    this->bIsFemale = false;
    this->SparState = ETISparState::None;
    this->PreviousVelocity = 0.0f;
    this->PreviousVelocityZ = 0.0f;
    this->FlyingVelocityPitch = 0.0f;
    this->InterpolatedVelocityPitch = 0.0f;
    this->SwimmingVelocityPitchInterpolationRate = 120.0f;
    this->SwimmingVelocityPitchInterpolationSpeed = 300.0f;
    this->InterpolatedVelocityPitchUpdateThreshold = 100.0f;
    this->WaterCrashSpeed = 500.0f;
    this->TakeoffTime = 0.0f;
    this->ForcefulFlapAlpha = 0.0f;
    this->LastRandomFlap = 0.0f;
    this->FlapAlpha = 0.0f;
    this->TurbulanceAlpha = 0.0f;
    this->RandomFlapDuration = 0.0f;
    this->RandomFlapRate = 0.0f;
    this->FlyingIdleVariationDuration = 11.0f;
    this->FlyingIdleVariationRate = 30.0f;
    this->bIsUsingFlyingIdleVariation = false;
    this->SlipstreamEntryDuration = 2.25f;
    this->SlipstreamBlendOutDuration = 0.75f;
    this->SlipstreamReenableDuration = 0.5f;
    this->ForceFlapAfterSlideDuration = 1.0f;
    this->ForceFlapAfterSlide = 0.0f;
    this->ForceFlapAfterSlideInterpSpeed = 1.0f;
    this->SwimmingFloorProximity = 0.0f;
    this->WaterWalkingSpeedDelta = 0.0f;
    this->CurrentSpeedMultiplier = 0.0f;
    this->CurrentCrouchedSpeedMultiplier = 0.0f;
    this->CurrentGrazeSpeedMultiplier = 0.0f;
    this->SlidingVelocity = FVector(0.0, 0.0, 0.0);
    this->bEnableSlidingFootIK = true;
    this->bUseSlidingFrontFootIKForQuadrupeds = true;
    this->bDrawSlidingFootIKTraces = false;
    this->SlidingLeftFootIKSocketName = TEXT("DinoLeftFootSocket");
    this->SlidingRightFootIKSocketName = TEXT("DinoRightFootSocket");
    this->SlidingLeftFrontFootIKSocketName = TEXT("DinoLeftHandSocket");
    this->SlidingRightFrontFootIKSocketName = TEXT("DinoRightHandSocket");
    this->SlidingFootIKTraceUpDistance = 100.0f;
    this->SlidingFootIKTraceDownDistance = 220.0f;
    this->SlidingFootIKGroundOffset = 2.0f;
    this->SlidingFootIKMaxFootOffset = 85.0f;
    this->SlidingFootIKHorizontalAlpha = 0.0f;
    this->SlidingFootIKMovingAlphaScale = 0.35f;
    this->SlidingFootIKMovingSpeedThreshold = 20.0f;
    this->SlidingFootIKInterpSpeed = 18.0f;
    this->SlidingFootIKAlphaInterpSpeed = 10.0f;
    this->SlidingFootIKAlpha = 0.0f;
    this->SlidingFootIKPelvisOffset = 0.0f;
    this->SparAdditiveForwardAlpha = 0.0f;
    this->LoopsInGrazeAnimation = 1;
    this->SparAdditiveBackwardsAlpha = 0.0f;
    this->TurnSpeedFlight = 0.0f;
}

bool UTIDinosaurAnimInstance::ShouldUsePartialMontage_Implementation() {
    return false;
}

bool UTIDinosaurAnimInstance::ShouldUseMovingScent_Implementation() {
    return false;
}

bool UTIDinosaurAnimInstance::ShouldResetToFullBodyMontage_Implementation() {
    return false;
}

bool UTIDinosaurAnimInstance::MovedWhilePerformingPartialMontage() {
    return false;
}

float UTIDinosaurAnimInstance::GetOwnerGrowth() {
    return 0;
}

void UTIDinosaurAnimInstance::FinishSlipstreamEntry() {
}

void UTIDinosaurAnimInstance::FinishFlyingIdleVariation() {
}

void UTIDinosaurAnimInstance::EnableSlipstreamEntry() {
}

void UTIDinosaurAnimInstance::BeginFlyingIdleVariation() {
}

