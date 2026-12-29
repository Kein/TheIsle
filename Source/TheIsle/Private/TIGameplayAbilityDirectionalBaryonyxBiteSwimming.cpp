#include "TIGameplayAbilityDirectionalBaryonyxBiteSwimming.h"

UTIGameplayAbilityDirectionalBaryonyxBiteSwimming::UTIGameplayAbilityDirectionalBaryonyxBiteSwimming() {
    this->BleedingMultiplier = 2.0f;
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Swimming);
    this->bCanUseUnderwater = false;
}

