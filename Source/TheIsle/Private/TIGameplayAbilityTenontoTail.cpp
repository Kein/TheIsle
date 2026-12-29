#include "TIGameplayAbilityTenontoTail.h"

UTIGameplayAbilityTenontoTail::UTIGameplayAbilityTenontoTail() {
    this->KnockdownWeightLimitMult = 1.0f;
    this->KnockdownVelocityMax = 200.0f;
    this->KnockdownLiftMax = 50.0f;
    this->StaggerWeightLimitMult = 1.5f;
    this->bIsPenetrating = true;
    this->bCanHitFruit = true;
    this->TreeFruitKnockdownAmount = 2.0f;
}

