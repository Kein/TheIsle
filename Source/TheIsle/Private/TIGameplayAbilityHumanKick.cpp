#include "TIGameplayAbilityHumanKick.h"

UTIGameplayAbilityHumanKick::UTIGameplayAbilityHumanKick() {
    this->BalanceAttributeRow = TEXT("Damage.Kick");
    this->EndDelay = 2.0f;
    this->Montage = nullptr;
    this->CrouchedMontage = nullptr;
}

