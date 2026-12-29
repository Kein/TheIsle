#include "TIGameplayAbilityThrash.h"

UTIGameplayAbilityThrash::UTIGameplayAbilityThrash() {
    this->BalanceAttributeRow = TEXT("Damage.Thrash");
    this->AbilityState = EAbilityState::AS_PrimaryAttack;
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Walking);
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Custom);
    this->bCanPerformInMud = true;
    this->bEndOnBlendOut = true;
    this->bCanFish = false;
    this->bShouldImpale = true;
    this->bUseAttackCooldown = false;
    this->bCanHitFruit = true;
    this->bBeginOnDoubleTap = true;
    this->EndDelay = 4.0f;
    this->BalanceAttributeRowNormal = TEXT("Damage.Thrash");
    this->BalanceAttributeRowKnockdown = TEXT("Damage.ThrashKnockdown");
    this->ThrashCooldownClass = nullptr;
}

void UTIGameplayAbilityThrash::ResetAttackDamage() {
}

