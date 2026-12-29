#include "TIGameplayAbilityRest.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityRest::UTIGameplayAbilityRest() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->AnimToPlayTo = nullptr;
    this->AnimToPlayFrom = nullptr;
    this->TemporaryBlockTag = FGameplayTag::RequestGameplayTag(FName(TEXT("State.TemporaryRestBlocker")), false);
    this->bAnimationPlayed = false;
    this->HealthTickGameplayEffect = nullptr;
    this->LockedHealthTickGameplayEffect = nullptr;
    this->StaminaTickGameplayEffect = nullptr;
    this->HungerTickGameplayEffect = nullptr;
    this->ThirstTickGameplayEffect = nullptr;
    this->GetUpFastCostGameplayEffect = nullptr;
    this->SleepHoldTime = 0.35f;
    this->OwnerCharacterBase = nullptr;
    this->OwnerDinoBase = nullptr;
    this->OwnerHumanBase = nullptr;
    this->GetUpTask = nullptr;
    this->SecondInputPress = nullptr;
}

void UTIGameplayAbilityRest::WakeUp(float TimeWaited) {
}

void UTIGameplayAbilityRest::SleepAbilityEventReceived() {
}

void UTIGameplayAbilityRest::RestTimerTick() {
}

void UTIGameplayAbilityRest::OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode) {
}

void UTIGameplayAbilityRest::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityRest::OnInputPressed(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityRest::OnAnimationBlendOut() {
}

void UTIGameplayAbilityRest::GoToSleep() {
}

void UTIGameplayAbilityRest::GetUpAbilityEventReceived() {
}

void UTIGameplayAbilityRest::GetUp(bool bIsQuick) {
}

void UTIGameplayAbilityRest::EventOnAnimationEnd(FGameplayEventData Payload) {
}

void UTIGameplayAbilityRest::AbilityGetUp(FGameplayEventData Payload) {
}

void UTIGameplayAbilityRest::AbilityEventReceived() {
}

