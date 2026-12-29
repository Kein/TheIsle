#include "TIGameplayAbilitySpearAttack.h"

UTIGameplayAbilitySpearAttack::UTIGameplayAbilitySpearAttack() {
    this->OwnerCharacter = nullptr;
    this->PickUpAbility = nullptr;
    this->HitDelay = 0.2f;
    this->HitDelayTask = nullptr;
    this->EndDelayTask = nullptr;
}

void UTIGameplayAbilitySpearAttack::HitTarget() {
}

void UTIGameplayAbilitySpearAttack::CallEndAbility() {
}

