#include "TIGameplayAbilityFeed.h"

UTIGameplayAbilityFeed::UTIGameplayAbilityFeed() {
    this->bSkipAutoAlign = true;
    this->OwnerCharacter = nullptr;
    this->Hatchling = nullptr;
    this->MontageTask = nullptr;
    this->DelayTask = nullptr;
}

void UTIGameplayAbilityFeed::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityFeed::OnAnimationCompleted() {
}

