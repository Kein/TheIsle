#include "TIGameplayAbilityWallow.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityWallow::UTIGameplayAbilityWallow() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->bSkipAutoAlign = true;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->MontageToPlayTo = nullptr;
    this->MontageToPlayFrom = nullptr;
    this->ActualHealth = 0.0f;
    this->MaskHeldTime = 0.0f;
    this->OwnerCharacter = nullptr;
    this->OwnerDino = nullptr;
    this->MyAbilityContainer = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Event.Montage.WallowInterruptBlock")), false)});
}

void UTIGameplayAbilityWallow::OnRemoveWallowStartTag() {
}

void UTIGameplayAbilityWallow::OnInsertWallowInterruptTag() {
}

void UTIGameplayAbilityWallow::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityWallow::OnFinishAbility(FGameplayEventData EventData) {
}

void UTIGameplayAbilityWallow::OnAbilityBlendOut() {
}

void UTIGameplayAbilityWallow::HeldTick() {
}

void UTIGameplayAbilityWallow::FireSurfaceTrace() const {
}

void UTIGameplayAbilityWallow::CallCancelAbility() {
}

