#include "TIGameplayAbilitySparringEngage.h"

UTIGameplayAbilitySparringEngage::UTIGameplayAbilitySparringEngage() {
    this->BleedingChance = 0.0f;
    this->BleedingMultiplier = 0.0f;
    this->BlockPickup = true;
    this->bCanLock = true;
    this->bRamOnLock = true;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.3f);
    this->bEndOnBlendOut = true;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->MovementDuration = 0.4f;
    this->MovementSpeed = 200.0f;
    this->TraceLength = 350.0f;
    this->StopMovementDelayTask = nullptr;
}

void UTIGameplayAbilitySparringEngage::StopMovement() {
}

