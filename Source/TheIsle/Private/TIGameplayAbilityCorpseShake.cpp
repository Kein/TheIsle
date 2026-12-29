#include "TIGameplayAbilityCorpseShake.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityCorpseShake::UTIGameplayAbilityCorpseShake() {
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
    this->OwnerCharacter = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
}

void UTIGameplayAbilityCorpseShake::VerifyCameraAndContinue() {
}

void UTIGameplayAbilityCorpseShake::ToMontagePlay() {
}

void UTIGameplayAbilityCorpseShake::ThrowOrgans() {
}

void UTIGameplayAbilityCorpseShake::SubmitDismembermentKinematics(float DeltaTime) {
}

void UTIGameplayAbilityCorpseShake::StopStrafe() {
}

void UTIGameplayAbilityCorpseShake::ServerTriggerShakeAnim(FGameplayEventData EventData) {
}

void UTIGameplayAbilityCorpseShake::PositiveReachedReset() {
}

void UTIGameplayAbilityCorpseShake::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityCorpseShake::OnAnimationCompleted() {
}

void UTIGameplayAbilityCorpseShake::OnAnimationCancelled() {
}

void UTIGameplayAbilityCorpseShake::OnAbilityEnd() {
}

void UTIGameplayAbilityCorpseShake::MinusReachedReset() {
}

void UTIGameplayAbilityCorpseShake::MainTickEvent(float DeltaTime) {
}

void UTIGameplayAbilityCorpseShake::FinalVerifyCameraAndContinue() {
}

void UTIGameplayAbilityCorpseShake::DamageToKill() {
}

