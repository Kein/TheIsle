#include "TIGameplayAbilitySalt.h"

UTIGameplayAbilitySalt::UTIGameplayAbilitySalt() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->bSkipAutoAlign = true;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->VomitRevertEffect = nullptr;
    this->MontageToPlayTo = nullptr;
    this->MontageToPlayFrom = nullptr;
    this->OwnerCharacter = nullptr;
    this->bCompletedAbility = false;
}

void UTIGameplayAbilitySalt::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilitySalt::HeldTick() {
}

void UTIGameplayAbilitySalt::FireSurfaceTrace() const {
}

