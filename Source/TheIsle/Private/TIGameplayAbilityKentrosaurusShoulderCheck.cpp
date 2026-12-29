#include "TIGameplayAbilityKentrosaurusShoulderCheck.h"

UTIGameplayAbilityKentrosaurusShoulderCheck::UTIGameplayAbilityKentrosaurusShoulderCheck() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 1.0f;
    this->StaggerWeightLimitMult = 1.55f;
    this->BalanceAttributeRow = TEXT("Damage.ShoulderCheck");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.25f);
    this->bCanPerformWhenSliding = false;
    this->bAttackRight = false;
    this->TickTask = nullptr;
}

void UTIGameplayAbilityKentrosaurusShoulderCheck::ResetMovement() {
}

void UTIGameplayAbilityKentrosaurusShoulderCheck::CheckVelocity(float DeltaSeconds) {
}

