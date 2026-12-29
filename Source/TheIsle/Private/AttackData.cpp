#include "AttackData.h"

FAttackData::FAttackData() {
    this->Ability = nullptr;
    this->MaxRange = 0.0f;
    this->MinRange = 0.0f;
    this->MinStamina = 0.0f;
    this->ChanceToUse = 0.0f;
    this->Cooldown = 0.0f;
    this->AbilityDirection = EAttackDirection::AD_Backwards;
    this->AbilityType = EAttackType::AT_Attack;
    this->bCanUseInAir = false;
    this->bCanUseInWater = false;
    this->bDoesDamageOverTime = false;
    this->IsMelee = false;
    this->MinGrowthRequired = 0.0f;
    this->TimeSinceLastUse = 0.0f;
    this->MinTargetSize = 0.0f;
    this->MaxTargetSize = 0.0f;
    this->ProhibitedTargetClasses = nullptr;
}

