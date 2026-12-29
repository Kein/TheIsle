#include "TIGameplayAbilityDirectionalMaiasauraAttack.h"

UTIGameplayAbilityDirectionalMaiasauraAttack::UTIGameplayAbilityDirectionalMaiasauraAttack() {
    this->BleedingChance = 0.0f;
    this->BleedingMultiplier = 0.0f;
    this->KnockdownWeightLimitMult = 0.2f;
    this->StaggerWeightLimitMult = 0.4f;
    this->bUseAttackCooldown = false;
    this->bCancelMontageWithMovementAfterAbilityEnds = true;
    this->DamageBalanceAttributeRowFront = TEXT("Damage.AltBiteFront");
    this->DamageBalanceAttributeRowSide = TEXT("Damage.AltBiteSide");
    this->DamageBalanceAttributeRow135 = TEXT("Damage.AltBite135");
    this->DamageBalanceAttributeRowBack = TEXT("Damage.AltBiteBack");
}

void UTIGameplayAbilityDirectionalMaiasauraAttack::ResetDamage() {
}

