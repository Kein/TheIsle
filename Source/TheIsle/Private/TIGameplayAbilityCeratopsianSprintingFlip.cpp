#include "TIGameplayAbilityCeratopsianSprintingFlip.h"

UTIGameplayAbilityCeratopsianSprintingFlip::UTIGameplayAbilityCeratopsianSprintingFlip() {
    this->BleedingMultiplier = 1.1f;
    this->KnockdownWeightLimitMult = 1.09f;
    this->KnockdownVelocityMax = 500.0f;
    this->KnockdownLiftMax = 50.0f;
    this->StaggerWeightLimitMult = 2.0f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.1f);
    this->TraceTimes.Add(0.4f);
    this->TraceTimes.Add(0.7f);
    this->EndDelay = 5.0f;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->DamageBalanceAttributeRow = TEXT("Damage.SprintFlip");
    this->DamageBalanceAttributeRowKnockdown = TEXT("Damage.SprintFlipKnockdown");
    this->bIsPushing = false;
    this->TraceLength = 330.0f;
}

void UTIGameplayAbilityCeratopsianSprintingFlip::EnableCollision() {
}

