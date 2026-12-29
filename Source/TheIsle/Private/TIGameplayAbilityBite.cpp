#include "TIGameplayAbilityBite.h"

UTIGameplayAbilityBite::UTIGameplayAbilityBite() {
    this->BalanceAttributeRow = TEXT("Damage.Bite");
    this->bCanPerformInMud = true;
    this->bCanPerformWhenHillSliding = true;
    this->EndDelay = 2.0f;
    this->bUseBiteDelay = true;
}

