#include "TIGameplayAbilityTyrannosaurusFlip.h"

UTIGameplayAbilityTyrannosaurusFlip::UTIGameplayAbilityTyrannosaurusFlip() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.75f;
    this->StaggerWeightLimitMult = 1.25f;
    this->bIsRight = false;
    this->TraceLength = 210.0f;
    this->TraceNumber = 0;
}

