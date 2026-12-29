#include "TIGameplayAbilityDirectionalAustroraptorAttack.h"

UTIGameplayAbilityDirectionalAustroraptorAttack::UTIGameplayAbilityDirectionalAustroraptorAttack() {
    this->BleedingMultiplier = 1.75f;
    this->bCanPerformInMud = true;
    this->bIsClaw = true;
    this->LegSwitchDelayF = 0.36f;
    this->LegSwitchDelay = 0.43f;
    this->bFinishedFirstKick = false;
}

void UTIGameplayAbilityDirectionalAustroraptorAttack::SwitchLegs() {
}

