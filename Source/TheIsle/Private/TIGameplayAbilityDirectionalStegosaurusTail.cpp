#include "TIGameplayAbilityDirectionalStegosaurusTail.h"

UTIGameplayAbilityDirectionalStegosaurusTail::UTIGameplayAbilityDirectionalStegosaurusTail() {
    this->bCanPerformInMud = true;
    this->bReleaseToExecute = true;
    this->bShouldImpale = true;
    this->bCanHitFruit = true;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->AutoEndDelayTask = nullptr;
}

void UTIGameplayAbilityDirectionalStegosaurusTail::RemoveRequestedSpeed() {
}

void UTIGameplayAbilityDirectionalStegosaurusTail::CallEndAbiltiy() {
}

