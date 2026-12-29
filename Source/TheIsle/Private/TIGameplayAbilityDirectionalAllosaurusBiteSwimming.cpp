#include "TIGameplayAbilityDirectionalAllosaurusBiteSwimming.h"

UTIGameplayAbilityDirectionalAllosaurusBiteSwimming::UTIGameplayAbilityDirectionalAllosaurusBiteSwimming() {
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Swimming);
}

