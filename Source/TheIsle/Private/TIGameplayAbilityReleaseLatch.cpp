#include "TIGameplayAbilityReleaseLatch.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityReleaseLatch::UTIGameplayAbilityReleaseLatch() {
    this->bReplicateInputDirectly = true;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
}

