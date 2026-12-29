#include "TIGameplayAbilityAllosaurusSwipe.h"

UTIGameplayAbilityAllosaurusSwipe::UTIGameplayAbilityAllosaurusSwipe() {
    this->BleedingChance = 0.0f;
    this->BalanceAttributeRow = TEXT("Damage.ClawSwipe");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.25f);
    this->bCanPerformWhenSliding = false;
    this->bAttackRight = false;
}

void UTIGameplayAbilityAllosaurusSwipe::ResetMovement() {
}

