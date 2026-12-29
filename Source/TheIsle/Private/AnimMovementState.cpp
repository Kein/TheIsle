#include "AnimMovementState.h"

FAnimMovementState::FAnimMovementState() {
    this->bIsMoving = false;
    this->bIsMovingDown = false;
    this->bIsSwimming = false;
    this->bIsCrouched = false;
    this->bIsFalling = false;
    this->bIsFlying = false;
    this->bIsOnGround = false;
    this->bIsTrotting = false;
    this->bIsSprinting = false;
    this->bIsJumping = false;
    this->bIsResting = false;
    this->bIsSleeping = false;
    this->bIsScenting = false;
    this->bIsDraggingL = false;
    this->bIsDraggingR = false;
    this->bIsCarrying = false;
    this->bIsLunging = false;
    this->bWasPounceHitSmall = false;
    this->bWasPounceHitSmallF = false;
    this->bPounceStruggleSmall = false;
    this->bPounceStruggleSmallF = false;
    this->bPounceRecoverySmall = false;
    this->bPounceRecoverySmallF = false;
    this->bAdjustingOverlap = false;
    this->bIsGrazing = false;
    this->bJustSurfaced = false;
    this->bIsUnderwater = false;
    this->bIsBreaching = false;
    this->bIsWaterJumping = false;
    this->bIsLatching = false;
    this->bIsLatchClimbing = false;
    this->bIsLatchSliding = false;
    this->bUseHorizontalLatch = false;
    this->bUseSpecialRest = false;
    this->bIsHillSliding = false;
    this->bAreLegsFractured = false;
    this->bIsHeadFractured = false;
    this->bIsBodyFractured = false;
}

