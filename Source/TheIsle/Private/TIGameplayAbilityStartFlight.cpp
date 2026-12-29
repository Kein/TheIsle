#include "TIGameplayAbilityStartFlight.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityStartFlight::UTIGameplayAbilityStartFlight() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
    this->OwnerFlyer = nullptr;
    this->FlyingMovement = nullptr;
    this->LaunchDelayFromLatch = 0.35f;
    this->LaunchDirection = FVector(0.0, 0.0, 0.0);
}

void UTIGameplayAbilityStartFlight::StartFlight(FVector InitialVelocity) {
}

void UTIGameplayAbilityStartFlight::LaunchFromLatch() {
}

