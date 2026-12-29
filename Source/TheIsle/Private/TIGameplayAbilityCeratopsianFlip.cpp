#include "TIGameplayAbilityCeratopsianFlip.h"

UTIGameplayAbilityCeratopsianFlip::UTIGameplayAbilityCeratopsianFlip() {
    this->BleedingMultiplier = 1.1f;
    this->KnockdownWeightLimitMult = 0.9f;
    this->KnockdownVelocityMin = 50.0f;
    this->KnockdownVelocityMax = 50.0f;
    this->KnockdownLiftMax = 125.0f;
    this->StaggerWeightLimitMult = 1.5f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.1f);
    this->bBeginOnHold = true;
    this->EndDelay = 5.0f;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->DamageBalanceAttributeRow = TEXT("Damage.Flip");
    this->DamageBalanceAttributeRowKnockdown = TEXT("Damage.FlipKnockdown");
    this->ForwardSpeed = 100.0f;
    this->MovementDuration = 0.0f;
    this->bIsPushing = false;
    this->TraceLength = 230.0f;
    this->TraceHeight = 1.0f;
}

void UTIGameplayAbilityCeratopsianFlip::StopMovement() {
}

