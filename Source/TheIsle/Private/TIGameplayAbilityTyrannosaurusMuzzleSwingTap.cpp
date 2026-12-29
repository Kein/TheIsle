#include "TIGameplayAbilityTyrannosaurusMuzzleSwingTap.h"

UTIGameplayAbilityTyrannosaurusMuzzleSwingTap::UTIGameplayAbilityTyrannosaurusMuzzleSwingTap() {
    this->BleedingChance = 0.0f;
    this->BlockPickup = true;
    this->AbilityState = EAbilityState::AS_PrimaryAttack;
    this->bCanPerformWhenSparring = false;
    this->bBeginOnTap = true;
    this->bUseBiteDelay = false;
    this->HeldStaminaCostName = TEXT("Stamina.MuzzleSwingHold");
}

