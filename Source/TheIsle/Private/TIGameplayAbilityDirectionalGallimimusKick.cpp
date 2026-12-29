#include "TIGameplayAbilityDirectionalGallimimusKick.h"

UTIGameplayAbilityDirectionalGallimimusKick::UTIGameplayAbilityDirectionalGallimimusKick() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.4f;
    this->StaggerWeightLimitMult = 1.0f;
    this->BlockPickup = true;
    this->bCanPerformInMud = true;
    this->bCanFish = false;
    this->bBlockedByLegsFracture = true;
    this->bDisableHeadtracking = false;
}

