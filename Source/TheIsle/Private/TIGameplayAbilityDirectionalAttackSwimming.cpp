#include "TIGameplayAbilityDirectionalAttackSwimming.h"

UTIGameplayAbilityDirectionalAttackSwimming::UTIGameplayAbilityDirectionalAttackSwimming() {
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Walking);
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Swimming);
    this->bCanUseOnSurface = true;
    this->bCanUseUnderwater = true;
}

