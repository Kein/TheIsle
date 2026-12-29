#include "TIGameplayAbilityCharge.h"

UTIGameplayAbilityCharge::UTIGameplayAbilityCharge() {
    this->bCanPerformInMud = true;
    this->bBlockedByLegsFracture = true;
    this->bPlayMontage = false;
    this->bUseAttackCooldown = false;
    this->Carnotaurus = nullptr;
    this->CharacterMovement = nullptr;
    this->TickTask = nullptr;
}

void UTIGameplayAbilityCharge::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityCharge::CheckChargeConditions(float DeltaSeconds) {
}

