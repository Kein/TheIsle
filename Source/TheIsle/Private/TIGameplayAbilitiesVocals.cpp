#include "TIGameplayAbilitiesVocals.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilitiesVocals::UTIGameplayAbilitiesVocals() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.BlockAbilities")), false)});
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->bIsPaleo = false;
    this->bHasIntensityModulation = true;
    this->TempAttackBuffEffect = nullptr;
    this->TempDefenseBuffEffect = nullptr;
    this->AnimToPlay = nullptr;
    this->AnimToPlayJuv = nullptr;
    this->bIsAttractVocal = false;
    this->bUseSurfaceMontage = false;
    this->WaitDelayActiveVocal = nullptr;
    this->AcitivateAbilityInputTask = nullptr;
    this->ActivateAbilityWaitEventTask = nullptr;
    this->bShouldPlayAnimation = true;
}

void UTIGameplayAbilitiesVocals::OnHeldInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilitiesVocals::OnAnimationCompleted() {
}

void UTIGameplayAbilitiesVocals::OnAnimationCancelled() {
}

void UTIGameplayAbilitiesVocals::OnAnimationBlendOut() {
}

void UTIGameplayAbilitiesVocals::HeldTick() {
}

UAnimMontage* UTIGameplayAbilitiesVocals::GetAnimToPlayJuv() {
    return nullptr;
}

UAnimMontage* UTIGameplayAbilitiesVocals::GetAnimToPlay() {
    return nullptr;
}

void UTIGameplayAbilitiesVocals::ActivateVocal() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilitiesVocals::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

void UTIGameplayAbilitiesVocals::AbilityHoldInputWaitFinished() {
}

void UTIGameplayAbilitiesVocals::AbilityEndVocalEventReceived(FGameplayEventData EventData) {
}

