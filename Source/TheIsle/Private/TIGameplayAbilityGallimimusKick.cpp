#include "TIGameplayAbilityGallimimusKick.h"

UTIGameplayAbilityGallimimusKick::UTIGameplayAbilityGallimimusKick() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.6f;
    this->KnockdownLiftMax = 100.0f;
    this->BlockPickup = true;
    this->BalanceAttributeRow = TEXT("Damage.Kick");
    this->bCanPerformInMud = true;
    this->bCanFish = false;
    this->bBlockedByLegsFracture = true;
    this->EndDelay = 2.0f;
    this->MovingStaminaCost = 0.05f;
    this->AllowMovementDelay = 0.5f;
    this->bUseLeftLeg = true;
    this->bShouldStagger = false;
    this->bIsStationary = false;
}

