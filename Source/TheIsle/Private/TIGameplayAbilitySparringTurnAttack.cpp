#include "TIGameplayAbilitySparringTurnAttack.h"

UTIGameplayAbilitySparringTurnAttack::UTIGameplayAbilitySparringTurnAttack() {
    this->BleedingChance = 0.0f;
    this->BleedingMultiplier = 0.0f;
    this->BlockPickup = true;
    this->bCanLock = true;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.3f);
    this->bEndOnBlendOut = true;
    this->StartingControlRotation = FRotator(0.0, 0.0, 0.0);
    this->LookYawLimit = 30.0f;
}

