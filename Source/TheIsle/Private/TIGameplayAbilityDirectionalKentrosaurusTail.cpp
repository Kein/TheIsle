#include "TIGameplayAbilityDirectionalKentrosaurusTail.h"

UTIGameplayAbilityDirectionalKentrosaurusTail::UTIGameplayAbilityDirectionalKentrosaurusTail() {
    this->bCanPerformInMud = true;
    this->bReleaseToExecute = true;
    this->bShouldImpale = true;
    this->bCanHitFruit = true;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->AutoEndDelayTask = nullptr;
    this->PerformedTraces = 0;
}

void UTIGameplayAbilityDirectionalKentrosaurusTail::ResetAttackDamage() {
}

void UTIGameplayAbilityDirectionalKentrosaurusTail::RemoveRequestedSpeed() {
}

void UTIGameplayAbilityDirectionalKentrosaurusTail::CallEndAbiltiy() {
}

