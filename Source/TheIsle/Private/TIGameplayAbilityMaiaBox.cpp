#include "TIGameplayAbilityMaiaBox.h"

UTIGameplayAbilityMaiaBox::UTIGameplayAbilityMaiaBox() {
    this->BleedingChance = 0.0f;
    this->bCanFish = false;
    this->bBeginOnTap = true;
    this->EndDelay = 1.0f;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->EndDelayTask = nullptr;
}

void UTIGameplayAbilityMaiaBox::ResetAttackDamage() {
}

