#include "TIGameplayAbilityToggleDefensiveStance.h"

UTIGameplayAbilityToggleDefensiveStance::UTIGameplayAbilityToggleDefensiveStance() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->bToggleOffOnly = false;
}

