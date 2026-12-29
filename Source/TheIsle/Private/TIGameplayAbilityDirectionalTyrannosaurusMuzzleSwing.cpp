#include "TIGameplayAbilityDirectionalTyrannosaurusMuzzleSwing.h"

UTIGameplayAbilityDirectionalTyrannosaurusMuzzleSwing::UTIGameplayAbilityDirectionalTyrannosaurusMuzzleSwing() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.75f;
    this->KnockdownVelocityMax = 400.0f;
    this->KnockdownLiftMax = 300.0f;
    this->StaggerWeightLimitMult = 1.25f;
    this->BlockPickup = true;
    this->AbilityState = EAbilityState::AS_PrimaryAttack;
    this->bCanPerformWhenSparring = false;
}

