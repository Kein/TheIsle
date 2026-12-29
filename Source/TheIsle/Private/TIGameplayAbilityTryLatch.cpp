#include "TIGameplayAbilityTryLatch.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityTryLatch::UTIGameplayAbilityTryLatch() {
    this->bReplicateInputDirectly = true;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
    this->OwnerCharacter = nullptr;
    this->MovementComponent = nullptr;
}

void UTIGameplayAbilityTryLatch::OnInputReleased(float AmountOfTimeHeld) {
}

