#include "TIGameplayAbilityDig.h"

UTIGameplayAbilityDig::UTIGameplayAbilityDig() {
    this->NearbyPlant = nullptr;
    this->OwnerCharacter = nullptr;
    this->AnimToPlayTo = nullptr;
    this->AnimToPlayFrom = nullptr;
    this->DigMontageTask = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
}

void UTIGameplayAbilityDig::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityDig::OnFinishAbility(FGameplayEventData EventData) {
}

void UTIGameplayAbilityDig::AbilityWaitDigEventReceived() {
}

