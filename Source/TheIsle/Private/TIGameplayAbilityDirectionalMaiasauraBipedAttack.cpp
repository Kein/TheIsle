#include "TIGameplayAbilityDirectionalMaiasauraBipedAttack.h"

UTIGameplayAbilityDirectionalMaiasauraBipedAttack::UTIGameplayAbilityDirectionalMaiasauraBipedAttack() {
    this->BleedingChance = 0.0f;
    this->BleedingMultiplier = 0.0f;
    this->KnockdownWeightLimitMult = 0.2f;
    this->StaggerWeightLimitMult = 0.4f;
    this->bUseAttackCooldown = false;
    this->bCancelMontageWithMovementAfterAbilityEnds = true;
}

