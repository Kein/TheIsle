#include "TIGameplayAbilityGraze.h"

UTIGameplayAbilityGraze::UTIGameplayAbilityGraze() {
    this->bSkipAutoAlign = true;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->GrazeAbilityGameplayEffect = nullptr;
    this->OwnerCharacter = nullptr;
    this->AnimToPlay = nullptr;
    this->AnimToPlayFrom = nullptr;
}

void UTIGameplayAbilityGraze::WaitToEnd() {
}

void UTIGameplayAbilityGraze::OnInputReleasedEnd(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityGraze::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityGraze::OnAnimationCompleted() {
}

void UTIGameplayAbilityGraze::Graze() {
}

void UTIGameplayAbilityGraze::FireTypeTrace() const {
}

void UTIGameplayAbilityGraze::AbilityWaitGrazeEventReceived() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityGraze::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

