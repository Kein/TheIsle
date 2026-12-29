#include "TIGameplayAbilityHatch.h"

UTIGameplayAbilityHatch::UTIGameplayAbilityHatch() {
    this->ReplicationPolicy = EGameplayAbilityReplicationPolicy::ReplicateYes;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->OwnerCharacter = nullptr;
    this->Nest = nullptr;
    this->Index = -1;
    this->RepeatTask = nullptr;
    this->AutoHatchDelayTask = nullptr;
    this->PressTask = nullptr;
    this->ShakeCount = 3;
    this->ShakeDuration = 1.2f;
    this->FindNestMaxTries = 120;
    this->FindNestDelay = 0.5f;
    this->AutoHatchDelay = 5.0f;
}

void UTIGameplayAbilityHatch::ShakeEgg() {
}

void UTIGameplayAbilityHatch::ServerProgressHatch_Implementation() {
}

void UTIGameplayAbilityHatch::PrepareForInput() {
}

void UTIGameplayAbilityHatch::OnInputPressed(float PressDelay) {
}

void UTIGameplayAbilityHatch::FinishHatching() {
}

void UTIGameplayAbilityHatch::FinishFindingNest(int32 ActionNumber) {
}

void UTIGameplayAbilityHatch::FindNest(int32 ActionNumber) {
}

void UTIGameplayAbilityHatch::BreakEgg() {
}

void UTIGameplayAbilityHatch::AutoHatch() {
}

