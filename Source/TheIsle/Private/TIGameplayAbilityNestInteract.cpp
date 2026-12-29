#include "TIGameplayAbilityNestInteract.h"

UTIGameplayAbilityNestInteract::UTIGameplayAbilityNestInteract() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->OwnerCharacter = nullptr;
    this->MontageTask = nullptr;
    this->DelayTask = nullptr;
    this->ReleaseTask = nullptr;
    this->Nest = nullptr;
    this->bIsHoldingDebris = false;
}

void UTIGameplayAbilityNestInteract::OnMoundBuildCompleted() {
}

void UTIGameplayAbilityNestInteract::OnManageCompleted() {
}

void UTIGameplayAbilityNestInteract::OnLayInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityNestInteract::OnLayEndCompleted() {
}

void UTIGameplayAbilityNestInteract::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityNestInteract::OnDebrisBuildCompleted() {
}

void UTIGameplayAbilityNestInteract::LayEggStart() {
}

void UTIGameplayAbilityNestInteract::LayEgg() {
}

FGrowthMontages UTIGameplayAbilityNestInteract::GetManageMontage() {
    return {};
}

void UTIGameplayAbilityNestInteract::DestroyDebris() {
}

