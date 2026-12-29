#include "TIGameplayAbilityNestBuild.h"

UTIGameplayAbilityNestBuild::UTIGameplayAbilityNestBuild() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->OwnerCharacter = nullptr;
    this->MontageTask = nullptr;
    this->ReleaseTask = nullptr;
    this->MoundNest = nullptr;
    this->bBuildingMoundNest = false;
}

void UTIGameplayAbilityNestBuild::OnMoundBuildCompleted() {
}

void UTIGameplayAbilityNestBuild::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityNestBuild::OnAnimationCompleted() {
}

