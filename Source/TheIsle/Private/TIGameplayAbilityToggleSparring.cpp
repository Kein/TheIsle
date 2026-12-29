#include "TIGameplayAbilityToggleSparring.h"

UTIGameplayAbilityToggleSparring::UTIGameplayAbilityToggleSparring() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->CooldownDelay = 1.0f;
}

void UTIGameplayAbilityToggleSparring::CallEndAbility() {
}

