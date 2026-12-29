#include "TIGameplayAbilityDirectionalBeipiaosaurusClawSwimming.h"

UTIGameplayAbilityDirectionalBeipiaosaurusClawSwimming::UTIGameplayAbilityDirectionalBeipiaosaurusClawSwimming() {
    this->BleedingMultiplier = 2.0f;
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Swimming);
    this->bIsClaw = true;
}

