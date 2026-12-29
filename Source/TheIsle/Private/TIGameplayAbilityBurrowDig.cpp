#include "TIGameplayAbilityBurrowDig.h"

UTIGameplayAbilityBurrowDig::UTIGameplayAbilityBurrowDig() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ReleaseTask = nullptr;
    this->OwnerCharacter = nullptr;
    this->Burrow = nullptr;
    this->Montage = nullptr;
    this->AnimToPlayFrom = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
}

void UTIGameplayAbilityBurrowDig::ReleaseAI() {
}

void UTIGameplayAbilityBurrowDig::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityBurrowDig::OnAnimationCompleted() {
}

void UTIGameplayAbilityBurrowDig::HalfWayAnimationCompleted() {
}

