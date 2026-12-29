#include "TIDivingDinosaurMovementComponent.h"
#include "Net/UnrealNetwork.h"

UTIDivingDinosaurMovementComponent::UTIDivingDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Buoyancy = 1.0f;
    this->OutOfStaminaSinkSpeed = 0.0f;
    this->BuoyancyPossessed = 1.0f;
    this->BuoyancyUnPossessed = 1.2f;
    this->BuoyancyUnPossessedNoStamina = 1.2f;
    this->SwimmingPitchLimit = 89.0f;
    this->SwimmingPitchInterpolationSpeed = 150.0f;
    this->DiverSinkSpeed = 0.0f;
    this->bCanBreach = true;
    this->bCanWaterLatch = true;
    this->bUseDelayedDive = true;
    this->bAutoWaterLatch = false;
    this->bUseIdleBuoyancy = true;
    this->DiveDuration = 0.5f;
    this->DiveDownDuration = 1.0f;
    this->DiveDepthScale = 1.0f;
    this->DiveMinimumDepth = 5.0f;
    this->LatchReleaseDuration = 0.5f;
    this->LatchReleaseForwardDuration = 1.0f;
    this->LatchReleaseUpStrength = 0.0f;
    this->LatchReleaseDelay = 0.0f;
    this->bUseStationaryWaterLatchRelease = false;
    this->bIsWaterLatching = false;
    this->bIsDiving = false;
    this->bIsReleasingWaterLatch = false;
    this->DiveStartTime = 0.0f;
    this->WaterLatchReleaseTime = 0.0f;
    this->MaximumBreachHeight = 275.0f;
    this->MaximumBreachHeightBoost = 450.0f;
    this->bIsDiveBoostActive = false;
    this->BoostDuration = 4.0f;
    this->BoostMultiplier = 1.27f;
    this->SurfaceSpeedMultiplier = 0.7f;
    this->UnderwaterIdleStartTime = 0.0f;
    this->BuoyancyActivationDelay = 1.0f;
}

void UTIDivingDinosaurMovementComponent::TryToWaterLatch() {
}

void UTIDivingDinosaurMovementComponent::SetIsWaterLatching(bool bNewWaterLatching) {
}

void UTIDivingDinosaurMovementComponent::SetIsDiving(bool bNewDiving) {
}

void UTIDivingDinosaurMovementComponent::ServerSetReleasingWaterLatch_Implementation(bool bNewIsReleasingWaterLatch) {
}
bool UTIDivingDinosaurMovementComponent::ServerSetReleasingWaterLatch_Validate(bool bNewIsReleasingWaterLatch) {
    return true;
}

void UTIDivingDinosaurMovementComponent::ServerSetIsWaterLatching_Implementation(bool bNewIsWaterLatching) {
}
bool UTIDivingDinosaurMovementComponent::ServerSetIsWaterLatching_Validate(bool bNewIsWaterLatching) {
    return true;
}

void UTIDivingDinosaurMovementComponent::ServerSetIsDiving_Implementation(bool bNewIsDiving) {
}
bool UTIDivingDinosaurMovementComponent::ServerSetIsDiving_Validate(bool bNewIsDiving) {
    return true;
}

bool UTIDivingDinosaurMovementComponent::IsWaterLatching() const {
    return false;
}

bool UTIDivingDinosaurMovementComponent::IsReleasingWaterLatch() const {
    return false;
}

bool UTIDivingDinosaurMovementComponent::IsDiving() const {
    return false;
}

float UTIDivingDinosaurMovementComponent::GetBuoyancySpeed(float Pitch) const {
    return 0;
}

void UTIDivingDinosaurMovementComponent::FinishBoost() {
}

void UTIDivingDinosaurMovementComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIDivingDinosaurMovementComponent, bIsWaterLatching);
    DOREPLIFETIME(UTIDivingDinosaurMovementComponent, bIsDiving);
    DOREPLIFETIME(UTIDivingDinosaurMovementComponent, bIsReleasingWaterLatch);
}

