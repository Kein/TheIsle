#include "TIGameplayAbilityCeratoMouth.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityCeratoMouth::UTIGameplayAbilityCeratoMouth() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.BlockAbilities")), false)});
    this->ManualVomitDelay = 0.0f;
    this->VomitEffect = nullptr;
    this->Ceratosaurus = nullptr;
}

void UTIGameplayAbilityCeratoMouth::PerformBite(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityCeratoMouth::OnVomitCalled() {
}

void UTIGameplayAbilityCeratoMouth::OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode) {
}

void UTIGameplayAbilityCeratoMouth::OnHoldInput() {
}

void UTIGameplayAbilityCeratoMouth::CallEndAbility() {
}

