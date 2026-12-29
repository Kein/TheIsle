#include "TIChargingDinosaurMovementComponent.h"
#include "Net/UnrealNetwork.h"

UTIChargingDinosaurMovementComponent::UTIChargingDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RotationRateCharging = 0.0f;
    this->ChargingAccelerationRate = 5000.0f;
    this->ChargingSpeedMultiplier = 1.2f;
    this->SpecialChargingSpeedMultiplier = 1.3f;
    this->bChargeOverrideRotationRate = true;
    this->SelfStaggerDuration = 1.0f;
    this->bIsCharging = false;
    this->bIsStaggeredAfterCharge = false;
}

void UTIChargingDinosaurMovementComponent::SetCharging(bool bNewIsCharging) {
}

bool UTIChargingDinosaurMovementComponent::IsCharging() const {
    return false;
}

float UTIChargingDinosaurMovementComponent::GetChargeSpeed() const {
    return 0;
}

void UTIChargingDinosaurMovementComponent::FinishChargeSelfStagger() {
}

void UTIChargingDinosaurMovementComponent::BeginChargeSelfStagger() {
}

void UTIChargingDinosaurMovementComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIChargingDinosaurMovementComponent, bIsCharging);
}

