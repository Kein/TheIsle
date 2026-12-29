#include "TIGameplayAbilityHelixFlight.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityHelixFlight::UTIGameplayAbilityHelixFlight() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
}

