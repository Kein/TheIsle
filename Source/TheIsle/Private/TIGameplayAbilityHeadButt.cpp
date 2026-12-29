#include "TIGameplayAbilityHeadButt.h"

UTIGameplayAbilityHeadButt::UTIGameplayAbilityHeadButt() {
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.1f);
    this->bCanFish = false;
    this->bPlayMontage = false;
    this->KnockdownDataName = TEXT("ChargeAttack");
    this->StaggerDataName = TEXT("ChargeStagger");
    this->MinimumTimeBetweenAttackMontages = 1.0f;
    this->LastAttackMontageTime = 0.0f;
    this->HeadButtSound = nullptr;
    this->CharacterMovement = nullptr;
    this->TickTask = nullptr;
    this->VisualEffectGameplayEffect = nullptr;
}

void UTIGameplayAbilityHeadButt::StopMovement() {
}

void UTIGameplayAbilityHeadButt::PlayHeadbuttGround() {
}

void UTIGameplayAbilityHeadButt::PlayAttackMontage() {
}

void UTIGameplayAbilityHeadButt::OnMovementModeChanged(TEnumAsByte<EMovementMode> NewMovementMode) {
}

void UTIGameplayAbilityHeadButt::OnMainReleaseHoldWaiter() {
}

void UTIGameplayAbilityHeadButt::OnInputReleaseHold(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityHeadButt::OnInpuReleasedRam(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityHeadButt::OnAssignMovementChanged() {
}

void UTIGameplayAbilityHeadButt::OnAbilityEndWaiterFromHolding() {
}

void UTIGameplayAbilityHeadButt::OnAbilityEndWaiter() {
}

void UTIGameplayAbilityHeadButt::MainHeadButtEvent() {
}

void UTIGameplayAbilityHeadButt::LaunchEvent(FVector LaunchVelocity) {
}

void UTIGameplayAbilityHeadButt::FinishCharge() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityHeadButt::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

