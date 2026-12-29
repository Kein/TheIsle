#include "TIFlyingDinosaurMovementComponent.h"
#include "Net/UnrealNetwork.h"

UTIFlyingDinosaurMovementComponent::UTIFlyingDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FlyingDinosaur = nullptr;
    this->FlyingAccelerationMultiplier = 10.0f;
    this->CrashLandDuration = 3.0f;
    this->FlyingDescentAngle = -2.0f;
    this->FlyingDescentSnapDegrees = 5.0f;
    this->BrakingMinimumAngleLimit = -60.0f;
    this->FracturedMaximumAngleLimit = -45.0f;
    this->FlyingDescentSpeed = 590.0f;
    this->FlyingDownwardsSpeed = 4000.0f;
    this->FlyingUpwardsSpeed = 590.0f;
    this->FlyingBrakeSpeed = 400.0f;
    this->FlyingFracturedSpeed = 200.0f;
    this->FlyingSkimSpeed = 590.0f;
    this->FlyingSprintSpeed = 3000.0f;
    this->FlyingUpwardsSprintSpeed = 590.0f;
    this->FlyingSpeedMultRain = 0.9f;
    this->FlyingSpeedMultThunder = 0.8f;
    this->CrashLandProtectionDuration = 0.1f;
    this->AirRecoveryDuration = 1.5f;
    this->VelocityScale = 0.0f;
    this->RotationRateFlyingBraking = 110.0f;
    this->RotationRateFlying = 90.0f;
    this->RotationRateFlyingSprinting = 60.0f;
    this->RotationRateFlyingSliding = 180.0f;
    this->RotationRateFlyingLatchTakeoff = 360.0f;
    this->HelixFlightOrbitLocation = FVector(0.0, 0.0, 0.0);
    this->HelixFlightOrbitOffset = 1500.0f;
    this->ThunderstormStaggerRate = 20.0f;
    this->ThunderstormStaggerChance = 0.1f;
    this->FlyingTilt = 0.0f;
    this->FlyingTiltTarget = 0.0f;
    this->ControlVector = FVector(0.0, 0.0, 0.0);
    this->FlyingDecelerationDescent = 0.02f;
    this->FlyingAccelerationDescent = 0.1f;
    this->FlyingDecelerationBrake = 1.0f;
    this->FlyingDecelerationSlide = 0.1f;
    this->FlyingAccelerationSprint = 0.1f;
    this->FlyingDecelerationUpwards = 0.1f;
    this->DiveRollDoublePressDelay = 0.4f;
    this->MinimumDiveRollDuration = 0.8f;
    this->MaximumDiveRollDuration = 2.5f;
    this->DiveRollCooldownDuration = 1.0f;
    this->bIsTakingOff = false;
    this->bIsCrashed = false;
    this->bIsCrashLanded = false;
    this->bIsAirRecovering = false;
    this->bCanSkim = false;
    this->bIsAirBraking = false;
    this->bHasDoubleJumped = false;
    this->bIsWaterCrashed = false;
    this->bBeginDiveRollOnInputPress = false;
    this->bIsDiveRolling = false;
    this->bCanFinishDiveRoll = false;
    this->bCanDiveRoll = false;
    this->AdditionalGlideAngleInThermals = 30.0f;
    this->Thermal = nullptr;
}

void UTIFlyingDinosaurMovementComponent::UpdateCanSkim(float DeltaTime) {
}

void UTIFlyingDinosaurMovementComponent::TryThunderstormStagger() {
}

void UTIFlyingDinosaurMovementComponent::SetIsTakingOff(bool bNewIsTakingOff) {
}

void UTIFlyingDinosaurMovementComponent::SetIsCrashLanded(bool bNewIsCrashLanded) {
}

void UTIFlyingDinosaurMovementComponent::SetIsCrashed(bool bNewIsCrashed) {
}

void UTIFlyingDinosaurMovementComponent::SetIsAirRecovering(bool bNewIsAirRecovering) {
}

void UTIFlyingDinosaurMovementComponent::SetIsAirBraking(bool bNewIsAirBraking) {
}

void UTIFlyingDinosaurMovementComponent::SetHelixFlightOrbitLocation(FVector Location) {
}

void UTIFlyingDinosaurMovementComponent::SetCanSkim(bool bNewCanSkim) {
}

void UTIFlyingDinosaurMovementComponent::ServerSetWaterCrashed_Implementation(bool bNewIsWaterCrashed) {
}

void UTIFlyingDinosaurMovementComponent::ServerSetIsCrashed_Implementation(bool bNewIsCrashed) {
}

void UTIFlyingDinosaurMovementComponent::ServerSetIsAirBraking_Implementation(bool bNewIsAirBraking) {
}

void UTIFlyingDinosaurMovementComponent::ServerSetFlyingTiltTarget_Implementation(float NewFlyingTiltTarget) {
}

void UTIFlyingDinosaurMovementComponent::ServerSetDiveRolling_Implementation(bool bNewIsDiveRolling) {
}

void UTIFlyingDinosaurMovementComponent::ResetDiveRollDoublePress() {
}

void UTIFlyingDinosaurMovementComponent::ReplicateFlyingTiltTarget() {
}

void UTIFlyingDinosaurMovementComponent::OnFlightStart(FVector InitialVelocity) {
}

void UTIFlyingDinosaurMovementComponent::OnDiveRollPressed() {
}

bool UTIFlyingDinosaurMovementComponent::IsWaterCrashed() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::IsInsideActiveThermal() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::IsInsideActiveSlipstream() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::IsDiveRolling() const {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::IsAirRecovering() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::IsAirBraking() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::HasDoubleJumped() {
    return false;
}

float UTIFlyingDinosaurMovementComponent::GetSprintSpeedAtPitch(float Pitch) {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetSpeedAtPitch(float Pitch) {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetScaleBasedFlightSpeedMult() const {
    return 0;
}

bool UTIFlyingDinosaurMovementComponent::GetIsTakingOff() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::GetIsCrashLanded() {
    return false;
}

bool UTIFlyingDinosaurMovementComponent::GetIsCrashed() {
    return false;
}

FVector UTIFlyingDinosaurMovementComponent::GetHelixFlightOrbitLocation() {
    return {};
}

float UTIFlyingDinosaurMovementComponent::GetFlyingUpwardsSpeed() {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetFlyingTiltTarget() {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetFlyingTilt() {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetFlyingSprintSpeed() const {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetFlyingDescentSpeed() {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetFlyingDescentAngle() {
    return 0;
}

float UTIFlyingDinosaurMovementComponent::GetFlyingBrakeSpeed() {
    return 0;
}

void UTIFlyingDinosaurMovementComponent::FinishDiveRoll() {
}

void UTIFlyingDinosaurMovementComponent::FinishAirRecovery() {
}

void UTIFlyingDinosaurMovementComponent::EnableDiveRollFinish() {
}

void UTIFlyingDinosaurMovementComponent::EnableDiveRoll() {
}

void UTIFlyingDinosaurMovementComponent::CheckForThermals(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

bool UTIFlyingDinosaurMovementComponent::CanSkim() {
    return false;
}

void UTIFlyingDinosaurMovementComponent::BeginCrashLandedRecovery() {
}

float UTIFlyingDinosaurMovementComponent::ActiveSlipstreamScaledValue() {
    return 0;
}

void UTIFlyingDinosaurMovementComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, FlyingTiltTarget);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsTakingOff);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsCrashed);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsCrashLanded);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsAirRecovering);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bCanSkim);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsAirBraking);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bHasDoubleJumped);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsWaterCrashed);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bBeginDiveRollOnInputPress);
    DOREPLIFETIME(UTIFlyingDinosaurMovementComponent, bIsDiveRolling);
}

