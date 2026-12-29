#include "TIGameplayAbilitySparringPushCancel.h"

UTIGameplayAbilitySparringPushCancel::UTIGameplayAbilitySparringPushCancel() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->Dinosaur = nullptr;
}

void UTIGameplayAbilitySparringPushCancel::CallEndAbility() {
}

