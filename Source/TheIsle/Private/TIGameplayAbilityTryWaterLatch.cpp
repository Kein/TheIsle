#include "TIGameplayAbilityTryWaterLatch.h"

UTIGameplayAbilityTryWaterLatch::UTIGameplayAbilityTryWaterLatch() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->ReleaseTask = nullptr;
    this->TickTask = nullptr;
    this->MovementComponent = nullptr;
}

void UTIGameplayAbilityTryWaterLatch::TryToLatch(float DeltaSeconds) {
}

void UTIGameplayAbilityTryWaterLatch::OnInputReleased(float AmountOfTimeHeld) {
}

