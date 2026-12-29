#include "TIGameplayAbilityClamBreak.h"

UTIGameplayAbilityClamBreak::UTIGameplayAbilityClamBreak() {
    this->OwnerCharacter = nullptr;
    this->DropDelay = 0.2f;
    this->BreakDelay = 0.25f;
    this->BreakChance = 0.25f;
    this->DropDelayTask = nullptr;
    this->BreakDelayTask = nullptr;
    this->EndDelayTask = nullptr;
    this->Clam = nullptr;
}

void UTIGameplayAbilityClamBreak::DropClam() {
}

void UTIGameplayAbilityClamBreak::CallEndAbility() {
}

void UTIGameplayAbilityClamBreak::BreakClam() {
}

