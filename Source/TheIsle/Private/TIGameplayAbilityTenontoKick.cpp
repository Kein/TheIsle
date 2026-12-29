#include "TIGameplayAbilityTenontoKick.h"

UTIGameplayAbilityTenontoKick::UTIGameplayAbilityTenontoKick() {
    this->KnockdownWeightLimitMult = 0.75f;
    this->KnockdownVelocityMax = 400.0f;
    this->KnockdownLiftMax = 150.0f;
    this->StaggerWeightLimitMult = 1.25f;
    this->bBlockedByLegsFracture = true;
    this->TreeFruitKnockdownAmount = 2.0f;
}

