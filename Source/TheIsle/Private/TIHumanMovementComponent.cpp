#include "TIHumanMovementComponent.h"

UTIHumanMovementComponent::UTIHumanMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOrientRotationToMovement = true;
    this->SlowSwimSpeed = 150.0f;
    this->FastSwimSpeed = 300.0f;
    this->CrouchWalkSpeed = 175.0f;
    this->FracturedCrouchWalkSpeed = 150.0f;
    this->CrouchTrotSpeed = 175.0f;
    this->FracturedCrouchTrotSpeed = 150.0f;
    this->CrouchSprintSpeed = 175.0f;
    this->FracturedCrouchSprintSpeed = 150.0f;
    this->WalkSpeed = 175.0f;
    this->LegsFracturedWalkSpeed = 150.0f;
    this->BodyFracturedWalkSpeed = 175.0f;
    this->TrotSpeed = 375.0f;
    this->LegsFracturedTrotSpeed = 300.0f;
    this->BodyFracturedTrotSpeed = 375.0f;
    this->SprintSpeed = 650.0f;
    this->LegsFracturedSprintSpeed = 500.0f;
    this->BodyFracturedSprintSpeed = 650.0f;
    this->Human = nullptr;
    this->bWantsToProne = false;
    this->bCanProne = true;
    this->ProneSpeed = 90.0f;
    this->ProneEnterDuration = 1.6f;
    this->ProneExitDuration = 1.4f;
    this->ProneStateChangeTime = -10.0f;
}

float UTIHumanMovementComponent::GetProneStateChangeTime() {
    return 0;
}

float UTIHumanMovementComponent::GetProneSpeed() const {
    return 0;
}

float UTIHumanMovementComponent::GetProneExitDuration() {
    return 0;
}

float UTIHumanMovementComponent::GetProneEnterDuration() {
    return 0;
}

void UTIHumanMovementComponent::ExitProne(bool bClientSimulation) {
}

void UTIHumanMovementComponent::EnterProne(bool bClientSimulation) {
}

bool UTIHumanMovementComponent::CanProne() {
    return false;
}

