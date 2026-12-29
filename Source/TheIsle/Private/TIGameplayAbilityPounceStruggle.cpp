#include "TIGameplayAbilityPounceStruggle.h"

UTIGameplayAbilityPounceStruggle::UTIGameplayAbilityPounceStruggle() {
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->OwnerCharacter = nullptr;
    this->StaminaDamage = 0.0f;
    this->StaminaCostEffect = nullptr;
    this->JuvMontageToPlay = nullptr;
}

void UTIGameplayAbilityPounceStruggle::PounceStruggle() {
}

void UTIGameplayAbilityPounceStruggle::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityPounceStruggle::OnAbilityCompleted(FGameplayTag EventTag, FGameplayEventData EventData) {
}

float UTIGameplayAbilityPounceStruggle::GetStaminaCost() const {
    return 0;
}

void UTIGameplayAbilityPounceStruggle::EndAbilityIfNotPounced(float DeltaSeconds) {
}

void UTIGameplayAbilityPounceStruggle::ActivateMainBuckLogic() {
}

void UTIGameplayAbilityPounceStruggle::AbilityWaitToStruggleStart() {
}

void UTIGameplayAbilityPounceStruggle::AbilityWaitStruggleAnimEnded() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityPounceStruggle::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

