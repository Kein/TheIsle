#include "TIGameplayAbilityHatchClosedNest.h"

UTIGameplayAbilityHatchClosedNest::UTIGameplayAbilityHatchClosedNest() {
    this->ReplicationPolicy = EGameplayAbilityReplicationPolicy::ReplicateYes;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->OwnerCharacter = nullptr;
    this->Nest = nullptr;
    this->Index = -1;
    this->RepeatTask = nullptr;
    this->AutoHatchDelayTask = nullptr;
    this->PressTask = nullptr;
    this->FindNestMaxTries = 20;
    this->FindNestDelay = 0.5f;
    this->AutoHatchDelay = 5.0f;
}

void UTIGameplayAbilityHatchClosedNest::ServerProgressHatch_Implementation() {
}

void UTIGameplayAbilityHatchClosedNest::PrepareForInput() {
}

void UTIGameplayAbilityHatchClosedNest::OnInputPressed(float PressDelay) {
}

void UTIGameplayAbilityHatchClosedNest::FinishHatching() {
}

void UTIGameplayAbilityHatchClosedNest::FinishFindingNest(int32 ActionNumber) {
}

void UTIGameplayAbilityHatchClosedNest::FindNest(int32 ActionNumber) {
}

void UTIGameplayAbilityHatchClosedNest::BreakEgg() {
}

void UTIGameplayAbilityHatchClosedNest::AutoHatch() {
}

