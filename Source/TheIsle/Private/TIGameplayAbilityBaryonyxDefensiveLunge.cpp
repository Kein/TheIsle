#include "TIGameplayAbilityBaryonyxDefensiveLunge.h"

UTIGameplayAbilityBaryonyxDefensiveLunge::UTIGameplayAbilityBaryonyxDefensiveLunge() {
    this->BalanceAttributeRow = TEXT("Damage.DefensiveLunge");
    this->bIsUsedInDefensiveStance = true;
    this->EndDelay = 2.0f;
    this->MovementDuration = 0.5f;
    this->MovementSpeed = 100.0f;
}

void UTIGameplayAbilityBaryonyxDefensiveLunge::StopMovement() {
}

