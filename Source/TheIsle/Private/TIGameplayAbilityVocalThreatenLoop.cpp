#include "TIGameplayAbilityVocalThreatenLoop.h"

UTIGameplayAbilityVocalThreatenLoop::UTIGameplayAbilityVocalThreatenLoop() {
    this->TickTask = nullptr;
}

bool UTIGameplayAbilityVocalThreatenLoop::ShouldLoop() {
    return false;
}

void UTIGameplayAbilityVocalThreatenLoop::CheckMovementConditions(float DeltaSeconds) {
}

void UTIGameplayAbilityVocalThreatenLoop::CallActivateVocal(int32 ActionNumber) {
}

