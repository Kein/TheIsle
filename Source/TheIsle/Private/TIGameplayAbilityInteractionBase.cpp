#include "TIGameplayAbilityInteractionBase.h"

UTIGameplayAbilityInteractionBase::UTIGameplayAbilityInteractionBase() {
    this->bSkipAutoAlign = false;
    this->AutoAlignDuration = 1.25f;
    this->InteractionAlignmentTolerance = 20.0f;
    this->InteractionInputPressDelay = 0.1f;
}

