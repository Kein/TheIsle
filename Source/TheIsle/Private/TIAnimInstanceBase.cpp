#include "TIAnimInstanceBase.h"

UTIAnimInstanceBase::UTIAnimInstanceBase() {
    this->DeltaSeconds = 0.0f;
    this->WorldTimeSeconds = 0.0f;
    this->bUseMontageBlend = false;
    this->bHasAuthority = false;
    this->bIsMontagePlaying = false;
    this->bRoundWalkingSpeedDeltaBetweenWalkAndTrot = false;
    this->bRoundWalkingSpeedDeltaBetweenTrotAndSprint = false;
    this->bAddSwimVelocityToHeadtracking = false;
    this->MovementComponent = nullptr;
    this->bServerAnimationDisabled = true;
    this->PlayerController = nullptr;
    this->Character = nullptr;
    this->Scale = 0.0f;
    this->bUseMovementForHeadtracking = false;
    this->HeadtrackingAlpha = 0.0f;
    this->LookYawRaw = 0.0f;
    this->LookYaw = 0.0f;
    this->LookYawInterpSpeed = 180.0f;
    this->LookYawInterpSpeedFast = 360.0f;
    this->HeadtrackingForwardSnapAngle = 30.0f;
    this->LookYawLimit = 90.0f;
    this->LookPitch = 0.0f;
    this->LookYawDeadzone = 0.0f;
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Swallowing);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_DraggingCorpseL);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_DraggingCorpseR);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Use);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Eat);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Drink);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Interacting);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_SpecialAttacking);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Sleeping);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_Blinded);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_PounceAttackingSmall);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_PounceAttackingBig);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_PounceStarted);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_PounceStartedSprint);
    this->HeadtrackBlockingAbilityStates.Add(EAbilityState::AS_PouncedHitBig);
    this->SpeedDeltaAnimationWeight = 1.0f;
    this->FracturedWalkSpeedDeltaMult = 0.95f;
    this->FracturedTrotSpeedDeltaMult = 0.9f;
    this->FracturedSprintSpeedDeltaMult = 0.85f;
    this->StaggerBlendOutSpeed = 0.3f;
    this->SpeedDeltaInterpSpeed = 0.0f;
    this->TurnSpeed = 0.0f;
    this->TurnSpeedInterp = 0.0f;
    this->AbsTurnSpeedInterp = 0.0f;
    this->SpeedDelta = 0.0f;
    this->SpeedDeltaZ = 0.0f;
    this->SubmergeTime = 0.0f;
    this->HillSlideYaw = 0.0f;
    this->Velocity = FVector(0.0, 0.0, 0.0);
    this->RelativeVelocity = FVector(0.0, 0.0, 0.0);
    this->InterpolatedVelocity = FVector(0.0, 0.0, 0.0);
    this->Forward = FVector(0.0, 0.0, 0.0);
    this->Acceleration = FVector(0.0, 0.0, 0.0);
    this->OwnerAbilityState = EAbilityState::AS_DraggingCorpseL;
}

bool UTIAnimInstanceBase::WasSwimming() const {
    return false;
}

bool UTIAnimInstanceBase::WasPounceHitSmallF() const {
    return false;
}

bool UTIAnimInstanceBase::WasPounceHitSmall() const {
    return false;
}

bool UTIAnimInstanceBase::WasOnGround() const {
    return false;
}

bool UTIAnimInstanceBase::WasMoving() const {
    return false;
}

bool UTIAnimInstanceBase::WasCrouched() const {
    return false;
}

bool UTIAnimInstanceBase::UseSpecialRest() const {
    return false;
}

bool UTIAnimInstanceBase::UseHorizontalLatch() const {
    return false;
}

bool UTIAnimInstanceBase::UseFastHeadtracking() {
    return false;
}

void UTIAnimInstanceBase::UpdateSpeedDelta(float DeltaTime) {
}

TEnumAsByte<EAbilityState> UTIAnimInstanceBase::TheAbilityState() const {
    return {};
}

void UTIAnimInstanceBase::StopSlotAnimationNoOuterCheck(float InBlendOutTime, FName SlotNodeName) {
}

bool UTIAnimInstanceBase::SnapHeadtrackingForward() {
    return false;
}

bool UTIAnimInstanceBase::PounceStruggleSmallF() const {
    return false;
}

bool UTIAnimInstanceBase::PounceStruggleSmall() const {
    return false;
}

bool UTIAnimInstanceBase::PounceRecoverySmallF() const {
    return false;
}

bool UTIAnimInstanceBase::PounceRecoverySmall() const {
    return false;
}

bool UTIAnimInstanceBase::JustSurfaced() const {
    return false;
}

bool UTIAnimInstanceBase::IsWaterJumping() const {
    return false;
}

bool UTIAnimInstanceBase::IsUnderwater() const {
    return false;
}

bool UTIAnimInstanceBase::IsTrotting() const {
    return false;
}

bool UTIAnimInstanceBase::IsSwimming() const {
    return false;
}

bool UTIAnimInstanceBase::IsSprinting() const {
    return false;
}

bool UTIAnimInstanceBase::IsSleeping() const {
    return false;
}

bool UTIAnimInstanceBase::IsScenting() const {
    return false;
}

bool UTIAnimInstanceBase::IsResting() const {
    return false;
}

bool UTIAnimInstanceBase::IsPlayingMontageWithName(const FString& NameFilter) const {
    return false;
}

bool UTIAnimInstanceBase::IsPlayingMontageInSlot(FName SlotNodeName, bool bBlendingInOnly) const {
    return false;
}

bool UTIAnimInstanceBase::IsOnGround() const {
    return false;
}

bool UTIAnimInstanceBase::IsMovingDown() const {
    return false;
}

bool UTIAnimInstanceBase::IsMoving() const {
    return false;
}

bool UTIAnimInstanceBase::IsLunging() const {
    return false;
}

bool UTIAnimInstanceBase::IsLatchSliding() const {
    return false;
}

bool UTIAnimInstanceBase::IsLatching() const {
    return false;
}

bool UTIAnimInstanceBase::IsLatchClimbing() const {
    return false;
}

bool UTIAnimInstanceBase::IsJumping() const {
    return false;
}

bool UTIAnimInstanceBase::IsHillSliding() const {
    return false;
}

bool UTIAnimInstanceBase::IsHeadFractured() const {
    return false;
}

bool UTIAnimInstanceBase::IsGrazing() const {
    return false;
}

bool UTIAnimInstanceBase::IsFlying() const {
    return false;
}

bool UTIAnimInstanceBase::IsFalling() const {
    return false;
}

bool UTIAnimInstanceBase::IsDraggingR() const {
    return false;
}

bool UTIAnimInstanceBase::IsDraggingL() const {
    return false;
}

bool UTIAnimInstanceBase::IsCrouched() const {
    return false;
}

bool UTIAnimInstanceBase::IsCarrying() const {
    return false;
}

bool UTIAnimInstanceBase::IsBreaching() const {
    return false;
}

bool UTIAnimInstanceBase::IsBodyFractured() const {
    return false;
}

float UTIAnimInstanceBase::GetWalkSpeed() const {
    return 0;
}

float UTIAnimInstanceBase::GetTrotSpeed() const {
    return 0;
}

float UTIAnimInstanceBase::GetSprintSpeed() const {
    return 0;
}

float UTIAnimInstanceBase::GetSpeedDelta(float VelocitySize, bool bVertical) {
    return 0;
}

float UTIAnimInstanceBase::GetSlowSwimSpeed() const {
    return 0;
}

FName UTIAnimInstanceBase::GetMontageSlotName(UAnimMontage* Montage) {
    return {};
}

float UTIAnimInstanceBase::GetFastSwimSpeed() const {
    return 0;
}

float UTIAnimInstanceBase::GetCurrentGrowthWalkAnimationSpeed(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured) {
    return 0;
}

float UTIAnimInstanceBase::GetCurrentGrowthWalkAnimationLength(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured) {
    return 0;
}

float UTIAnimInstanceBase::GetCurrentGrowthTrotAnimationSpeed(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured) {
    return 0;
}

float UTIAnimInstanceBase::GetCurrentGrowthTrotAnimationLength(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured) {
    return 0;
}

float UTIAnimInstanceBase::GetCurrentGrowthSprintAnimationSpeed(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured) {
    return 0;
}

float UTIAnimInstanceBase::GetCurrentGrowthSprintAnimationLength(bool bIsCrouched, bool bIsBodyFractured, bool bAreLegsFractured) {
    return 0;
}

float UTIAnimInstanceBase::GetBlendSpaceAnimLength(UBlendSpace* BlendSpace, float X, float Y) {
    return 0;
}

float UTIAnimInstanceBase::GetAnimSequenceRateScale(UAnimSequenceBase* AnimSequence) const {
    return 0;
}

bool UTIAnimInstanceBase::CanHeadtrack_Implementation() {
    return false;
}

bool UTIAnimInstanceBase::AreLegsFractured() const {
    return false;
}

bool UTIAnimInstanceBase::AdjustingOverlap() const {
    return false;
}

