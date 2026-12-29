#include "TIGameplayAbilityEggBreak.h"

UTIGameplayAbilityEggBreak::UTIGameplayAbilityEggBreak() {
    this->OwnerCharacter = nullptr;
    this->DropDelay = 0.15f;
    this->BreakDelay = 0.2f;
    this->DropDelayTask = nullptr;
    this->BreakDelayTask = nullptr;
    this->EndDelayTask = nullptr;
    this->Egg = nullptr;
}

void UTIGameplayAbilityEggBreak::DropEgg() {
}

void UTIGameplayAbilityEggBreak::CallEndAbility() {
}

void UTIGameplayAbilityEggBreak::BreakEgg() {
}

