#include "TIGameplayAbilityBeg.h"

UTIGameplayAbilityBeg::UTIGameplayAbilityBeg() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->OwnerCharacter = nullptr;
    this->DelayTask = nullptr;
    this->ReleaseTask = nullptr;
    this->TickTask = nullptr;
    this->CurrentHunger = 0.0f;
}

void UTIGameplayAbilityBeg::StopBegging() {
}

void UTIGameplayAbilityBeg::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityBeg::OnBegCompleted() {
}

void UTIGameplayAbilityBeg::CheckHunger(float DeltaSeconds) {
}

