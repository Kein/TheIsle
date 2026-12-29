#include "TIDinosaurMovementComponent.h"
#include "Net/UnrealNetwork.h"

UTIDinosaurMovementComponent::UTIDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BrakingFrictionFactor = 1.5f;
    this->AirControl = 0.15f;
    this->Buoyancy = 1.1f;
    this->bOrientRotationToMovement = true;
    this->OutOfStaminaSinkSpeed = -0.02f;
    this->Dinosaur = nullptr;
    this->bIsAIControlled = false;
    this->bCanSlide = true;
    this->bCanSlideDuringAbilities = false;
    this->bShouldSlide = false;
    this->bShouldSinkDiver = false;
    this->bIsSinkingDiver = false;
    this->bCanWaterJump = false;
    this->bIsMitigatingHardFall = false;
    this->bPreviousTickUseRequestedSpeed = false;
    this->bCanSpar = false;
    this->bCanBeSparPushed = false;
    this->bCanSparManually = false;
    this->bWantsToSpar = false;
    this->SlideDuration = 0.5f;
    this->SlideActivationDegrees = 90.0f;
    this->SlidingGroundFrictionMult = 0.25f;
    this->TurningSlideTrotToSprintLerpAlpha = 0.75f;
    this->SprintStartDuration = 0.0f;
    this->SwimmingPitch = 0.0f;
    this->SwimmingPitchLimit = 50.0f;
    this->SwimmingPitchInterpolationSpeed = 100.0f;
    this->DiverSinkSpeed = -0.005f;
    this->bAlwaysSinkUnderwater = false;
    this->TurnSpeedInertia = 40.0f;
    this->TurnSpeed = 0.0f;
    this->HardFallSpeed = 0.0f;
    this->HardFallLimit = 2.0f;
    this->HardFallMovementDuration = 0.0f;
    this->PostLatchAirTurnOverrideDuration = 0.25f;
    this->SparringEntanglementDistance = 150.0f;
    this->SparringWalkSpeed = 0.0f;
    this->SparringTrotSpeed = 0.0f;
    this->SparringSprintSpeed = 0.0f;
    this->SparRamStartDuration = 0.0f;
    this->SparRamMovementDuration = 0.0f;
    this->SparRamDuration = 0.0f;
    this->SparRammedDuration = 0.0f;
    this->SparBlockingRammedDuration = 0.0f;
    this->SparFlipSpeed = 100.0f;
    this->SparFlipDuration = 0.0f;
    this->SparFlungDuration = 0.0f;
    this->SparCameraAngleLimit = 45.0f;
    this->FracturedCrouchWalkSpeedMult = 0.9f;
    this->FracturedCrouchTrotSpeedMult = 0.7f;
    this->FracturedCrouchSprintSpeedMult = 0.5f;
    this->JuvenileLegsFracturedWalkSpeedMult = 0.9f;
    this->JuvenileLegsFracturedTrotSpeedMult = 0.7f;
    this->JuvenileLegsFracturedSprintSpeedMult = 0.5f;
    this->JuvenileBodyFracturedWalkSpeedMult = 1.0f;
    this->JuvenileBodyFracturedTrotSpeedMult = 1.0f;
    this->JuvenileBodyFracturedSprintSpeedMult = 1.0f;
    this->SubadultLegsFracturedWalkSpeedMult = 0.9f;
    this->SubadultLegsFracturedTrotSpeedMult = 0.7f;
    this->SubadultLegsFracturedSprintSpeedMult = 0.5f;
    this->SubadultBodyFracturedWalkSpeedMult = 1.0f;
    this->SubadultBodyFracturedTrotSpeedMult = 1.0f;
    this->SubadultBodyFracturedSprintSpeedMult = 1.0f;
    this->AdultLegsFracturedWalkSpeedMult = 0.9f;
    this->AdultLegsFracturedTrotSpeedMult = 0.7f;
    this->AdultLegsFracturedSprintSpeedMult = 0.5f;
    this->AdultBodyFracturedWalkSpeedMult = 1.0f;
    this->AdultBodyFracturedTrotSpeedMult = 1.0f;
    this->AdultBodyFracturedSprintSpeedMult = 1.0f;
    this->JuvenileHillSlideKnockdownMinimumDistanceMultiplier = 2.0f;
    this->MinimumSprintTime = 0.5f;
    this->SprintStartTime = 0.0f;
    this->MinimumSprintDisplacement = 300.0f;
    this->SprintStartLocation = FVector(0.0, 0.0, 0.0);
    this->bIsSliding = false;
    this->bIsSparPushing = false;
    this->bIsInDefensiveStance = false;
    this->SparPushedDirection = FVector(0.0, 0.0, 0.0);
    this->SparPushStartTime = 0.0f;
    this->SparPushedStartTime = 0.0f;
    this->SparState = ETISparState::None;
    this->SparMovementDirection = 0;
    this->SparRelativeLockedDistance = 0.0f;
    this->bIsRammedDebuffActive = false;
    this->SparRammedDebuffDuration = 2.0f;
    this->SidestepDuration = 1.25f;
    this->SparringPartner = nullptr;
    this->SparDisconnectStartTime = 0.0f;
    this->SparDisconnectDuration = 1.0f;
    this->SparLockWeightLimit = 2.5f;
    this->RotationRateToUse = ETIRotationRate::Default;
    this->WaterWalkSpeed = 0.0f;
    this->WaterTrotSpeed = 0.0f;
    this->WaterSprintSpeed = 0.0f;
    this->DefaultGroundFriction = 0.0f;
    this->RotationRateFlung = 90.0f;
    this->JuvenileRotationRates.Standing90 = 360.0f;
    this->JuvenileRotationRates.Standing180 = 360.0f;
    this->JuvenileRotationRates.Walking = 360.0f;
    this->JuvenileRotationRates.Trotting = 360.0f;
    this->JuvenileRotationRates.Sprinting = 360.0f;
    this->JuvenileRotationRates.Swimming = 360.0f;
    this->JuvenileRotationRates.Slide = 360.0f;
    this->JuvenileRotationRates.Crouched = 360.0f;
    this->JuvenileRotationRates.Crouched180 = 360.0f;
    this->JuvenileRotationRates.CrouchedSlide = 360.0f;
    this->SubadultRotationRates.Standing90 = 360.0f;
    this->SubadultRotationRates.Standing180 = 360.0f;
    this->SubadultRotationRates.Walking = 360.0f;
    this->SubadultRotationRates.Trotting = 360.0f;
    this->SubadultRotationRates.Sprinting = 360.0f;
    this->SubadultRotationRates.Swimming = 360.0f;
    this->SubadultRotationRates.Slide = 360.0f;
    this->SubadultRotationRates.Crouched = 360.0f;
    this->SubadultRotationRates.Crouched180 = 360.0f;
    this->SubadultRotationRates.CrouchedSlide = 360.0f;
    this->AdultRotationRates.Standing90 = 360.0f;
    this->AdultRotationRates.Standing180 = 360.0f;
    this->AdultRotationRates.Walking = 360.0f;
    this->AdultRotationRates.Trotting = 360.0f;
    this->AdultRotationRates.Sprinting = 360.0f;
    this->AdultRotationRates.Swimming = 360.0f;
    this->AdultRotationRates.Slide = 360.0f;
    this->AdultRotationRates.Crouched = 360.0f;
    this->AdultRotationRates.Crouched180 = 360.0f;
    this->AdultRotationRates.CrouchedSlide = 360.0f;
    this->RotationRateOverride = 0.0f;
}

bool UTIDinosaurMovementComponent::UseTurningIntertia() {
    return false;
}

void UTIDinosaurMovementComponent::UpdateSparMovementDirection() {
}

void UTIDinosaurMovementComponent::StopSparRamMovement() {
}

void UTIDinosaurMovementComponent::StopSliding() {
}

void UTIDinosaurMovementComponent::SparPushFlipForward() {
}

void UTIDinosaurMovementComponent::SparFlip(bool bRight) {
}

bool UTIDinosaurMovementComponent::ShouldSinkDiver() {
    return false;
}

bool UTIDinosaurMovementComponent::ShouldInterpolateTurning() const {
    return false;
}

void UTIDinosaurMovementComponent::SetWantsToSpar(bool bNewWantsToSpar) {
}

void UTIDinosaurMovementComponent::SetWalkSpeed(float NewSpeed) {
}

void UTIDinosaurMovementComponent::SetTrotSpeed(float NewSpeed) {
}

void UTIDinosaurMovementComponent::SetSprintSpeed(float NewSpeed) {
}

void UTIDinosaurMovementComponent::SetSparringPartner(ATIDinosaurBase* NewSparringPartner, bool bRam) {
}

bool UTIDinosaurMovementComponent::SetSparring(bool bNewIsSparring, bool bIgnoreCameraLimit) {
    return false;
}

void UTIDinosaurMovementComponent::SetSliding(bool NewIsSliding) {
}

void UTIDinosaurMovementComponent::SetRotationRateOverride(float NewRate) {
}

void UTIDinosaurMovementComponent::SetInDefensiveStance(bool bNewIsInDefensiveStance) {
}

void UTIDinosaurMovementComponent::SetCrouchWalkSpeed(float NewSpeed) {
}

void UTIDinosaurMovementComponent::SetCrouchTrotSpeed(float NewSpeed) {
}

void UTIDinosaurMovementComponent::SetCrouchSprintSpeed(float NewSpeed) {
}

void UTIDinosaurMovementComponent::ServerStartSidestep_Implementation(bool bRight) {
}

void UTIDinosaurMovementComponent::ServerSparPush_Implementation(UTIDinosaurMovementComponent* Target) {
}

void UTIDinosaurMovementComponent::ServerSetSparringPartner_Implementation(ATIDinosaurBase* NewSparringPartner, bool bRam) {
}

void UTIDinosaurMovementComponent::ServerSetSparMovementDirection_Implementation(uint8 Direction) {
}

void UTIDinosaurMovementComponent::ServerBeginHardFall_Implementation() {
}

void UTIDinosaurMovementComponent::ResetRammedDebuff() {
}

bool UTIDinosaurMovementComponent::IsSparring() const {
    return false;
}

bool UTIDinosaurMovementComponent::IsSparPushing() const {
    return false;
}

bool UTIDinosaurMovementComponent::IsSliding() const {
    return false;
}

bool UTIDinosaurMovementComponent::IsInDefensiveStance() const {
    return false;
}

float UTIDinosaurMovementComponent::GetWaterWalkSpeed() const {
    return 0;
}

float UTIDinosaurMovementComponent::GetWaterTrotSpeed() const {
    return 0;
}

float UTIDinosaurMovementComponent::GetWaterSprintSpeed() const {
    return 0;
}

ETISparState UTIDinosaurMovementComponent::GetSparState() const {
    return {};
}

ATIDinosaurBase* UTIDinosaurMovementComponent::GetSparringPartner() const {
    return nullptr;
}

float UTIDinosaurMovementComponent::GetSparPushStartTime() const {
    return 0;
}

float UTIDinosaurMovementComponent::GetSparPushedStartTime() const {
    return 0;
}

uint8 UTIDinosaurMovementComponent::GetSparMovementDirection() {
    return 0;
}

float UTIDinosaurMovementComponent::GetJumpVelocityScaled(float VelocityZ) {
    return 0;
}

ATIDinosaurBase* UTIDinosaurMovementComponent::GetDinosaur() {
    return nullptr;
}

void UTIDinosaurMovementComponent::FinishSparRammed() {
}

void UTIDinosaurMovementComponent::FinishSparRam() {
}

void UTIDinosaurMovementComponent::FinishSparPushed() {
}

void UTIDinosaurMovementComponent::FinishSparFlung() {
}

void UTIDinosaurMovementComponent::FinishSparFlip() {
}

void UTIDinosaurMovementComponent::FinishSidestep() {
}

void UTIDinosaurMovementComponent::ClientSparGetFlung_Implementation(bool bRight, float Angle) {
}

void UTIDinosaurMovementComponent::ClientSparEngaged_Implementation(ATIDinosaurBase* NewPartner, bool bRam) {
}

void UTIDinosaurMovementComponent::ClientFinishSparPushed_Implementation() {
}

void UTIDinosaurMovementComponent::ClientFinishSparPush_Implementation() {
}

void UTIDinosaurMovementComponent::ClientDisengageSparringLock_Implementation() {
}

void UTIDinosaurMovementComponent::ClientBeginSparRammed_Implementation() {
}

void UTIDinosaurMovementComponent::ClientBeginSparPushed_Implementation(ATIDinosaurBase* Pusher) {
}

bool UTIDinosaurMovementComponent::CanUseWaterwalkSpeed() const {
    return false;
}

bool UTIDinosaurMovementComponent::CanToggleSpar(bool bActivate, bool bIgnoreCameraLimit, bool bLockTogether) {
    return false;
}

bool UTIDinosaurMovementComponent::CanSparLockWith(UTIDinosaurMovementComponent* Target, bool bPush) {
    return false;
}

void UTIDinosaurMovementComponent::CancelHardFall() {
}

void UTIDinosaurMovementComponent::BeginSparRam() {
}

void UTIDinosaurMovementComponent::BeginSparPush(ATIDinosaurBase* Target) {
}

void UTIDinosaurMovementComponent::ApplyTurningInertiaInputModifiers(FVector& InputVector) {
}

void UTIDinosaurMovementComponent::ApplySwimmingInputModifiers(FVector& InputVector) {
}

void UTIDinosaurMovementComponent::ApplySparringInputModifiers(FVector& InputVector) {
}

void UTIDinosaurMovementComponent::ApplySlopeInputModifiers(FVector& InputVector) {
}

void UTIDinosaurMovementComponent::ApplyObstacleAvoidanceInputModifiers(FVector& InputVector) {
}

void UTIDinosaurMovementComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIDinosaurMovementComponent, bIsSparPushing);
    DOREPLIFETIME(UTIDinosaurMovementComponent, bIsInDefensiveStance);
    DOREPLIFETIME(UTIDinosaurMovementComponent, SparState);
    DOREPLIFETIME(UTIDinosaurMovementComponent, SparMovementDirection);
    DOREPLIFETIME(UTIDinosaurMovementComponent, SparringPartner);
}

