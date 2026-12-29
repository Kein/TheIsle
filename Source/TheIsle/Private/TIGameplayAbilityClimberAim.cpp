#include "TIGameplayAbilityClimberAim.h"

UTIGameplayAbilityClimberAim::UTIGameplayAbilityClimberAim() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->IndicatorMesh = nullptr;
    this->IndicatorMeshActor = nullptr;
    this->IndicatorMaterialInstance = nullptr;
    this->Dinosaur = nullptr;
    this->Movement = nullptr;
    this->TickTask = nullptr;
    this->ReleaseTask = nullptr;
}

void UTIGameplayAbilityClimberAim::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityClimberAim::DrawIndicator(float DeltaSeconds) {
}

