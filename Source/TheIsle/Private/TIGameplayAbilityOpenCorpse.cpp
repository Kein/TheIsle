#include "TIGameplayAbilityOpenCorpse.h"

UTIGameplayAbilityOpenCorpse::UTIGameplayAbilityOpenCorpse() {
    this->bSkipAutoAlign = true;
    this->EndAbilityMaxTime = 1.0f;
    this->bAllowTapToOpen = false;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->OwnerCharacter = nullptr;
    this->MontageToPlayTo = nullptr;
    this->MontageToPlayFrom = nullptr;
}

void UTIGameplayAbilityOpenCorpse::PerformOpenCorpse() {
}

void UTIGameplayAbilityOpenCorpse::OnWaitToActivate() {
}

void UTIGameplayAbilityOpenCorpse::OnWaitFinish() {
}

void UTIGameplayAbilityOpenCorpse::OnAnimationReceivedMainEvent(FGameplayEventData EventData) {
}

void UTIGameplayAbilityOpenCorpse::OnAnimationCompleted() {
}

void UTIGameplayAbilityOpenCorpse::InputReleasedCounter(float AmountOfTimeHeld) {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityOpenCorpse::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

