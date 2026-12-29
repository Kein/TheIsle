#include "TIGameplayAbilityBlind.h"

UTIGameplayAbilityBlind::UTIGameplayAbilityBlind() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->MontageToPlayTo = nullptr;
    this->MontageToPlayFrom = nullptr;
    this->OwnerCharacter = nullptr;
    this->DelayTask = nullptr;
}

void UTIGameplayAbilityBlind::OnFinishAbility() {
}

