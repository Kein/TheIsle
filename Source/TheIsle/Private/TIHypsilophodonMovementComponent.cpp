#include "TIHypsilophodonMovementComponent.h"

UTIHypsilophodonMovementComponent::UTIHypsilophodonMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxJumpPressDuration = 1.0f;
    this->HighJumpMultiplier = 2.0f;
    this->JumpPressTime = 0.0f;
    this->StaminaToRegenerate = 0.0f;
    this->StaminaRegenerationRate = 0.05f;
    this->bWantsToJump = false;
}

void UTIHypsilophodonMovementComponent::ZeroJumpTimeServer_Implementation() {
}
bool UTIHypsilophodonMovementComponent::ZeroJumpTimeServer_Validate() {
    return true;
}

void UTIHypsilophodonMovementComponent::ZeroJumpTimeMulticast_Implementation() {
}
bool UTIHypsilophodonMovementComponent::ZeroJumpTimeMulticast_Validate() {
    return true;
}

void UTIHypsilophodonMovementComponent::ZeroJumpTime() {
}

void UTIHypsilophodonMovementComponent::SetWantsToJump(bool bNewWantsToJump) {
}

void UTIHypsilophodonMovementComponent::SetStaminaToRegenerate(float NewStaminaToRegenerate) {
}

void UTIHypsilophodonMovementComponent::ServerJump_Implementation(float JumpCharge) {
}
bool UTIHypsilophodonMovementComponent::ServerJump_Validate(float JumpCharge) {
    return true;
}

void UTIHypsilophodonMovementComponent::ServerCancelStaminaRegen_Implementation() {
}
bool UTIHypsilophodonMovementComponent::ServerCancelStaminaRegen_Validate() {
    return true;
}

void UTIHypsilophodonMovementComponent::RegenerateStamina() {
}

void UTIHypsilophodonMovementComponent::PrepareJump() {
}

void UTIHypsilophodonMovementComponent::InitiateJumpTimeServer_Implementation() {
}
bool UTIHypsilophodonMovementComponent::InitiateJumpTimeServer_Validate() {
    return true;
}

void UTIHypsilophodonMovementComponent::InitiateJumpTimeMulticast_Implementation() {
}

float UTIHypsilophodonMovementComponent::GetJumpPressTime() const {
    return 0;
}

float UTIHypsilophodonMovementComponent::GetJumpCharge() {
    return 0;
}

float UTIHypsilophodonMovementComponent::GetCurrentChargeJumpVelocityZ(float JumpCharge) {
    return 0;
}

