#include "TIGameplayAbilityTyrannosaurusMuzzleSwingHold.h"

UTIGameplayAbilityTyrannosaurusMuzzleSwingHold::UTIGameplayAbilityTyrannosaurusMuzzleSwingHold() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.75f;
    this->KnockdownVelocityMax = 400.0f;
    this->KnockdownLiftMax = 300.0f;
    this->StaggerWeightLimitMult = 1.25f;
    this->BlockPickup = true;
    this->AbilityState = EAbilityState::AS_PrimaryAttack;
    this->bCanPerformWhenSparring = false;
    this->bBeginOnHold = true;
    this->StaminaCostName = TEXT("Stamina.MuzzleSwingHold");
    this->TickTask = nullptr;
    this->DecelerationTickTask = nullptr;
    this->MovementSpeed = 525.0f;
    this->MovementDuration = 1.15f;
    this->bAttackForward = false;
    this->bAttackRight = false;
}

void UTIGameplayAbilityTyrannosaurusMuzzleSwingHold::StopMovement() {
}

void UTIGameplayAbilityTyrannosaurusMuzzleSwingHold::Decelerate(float DeltaSeconds) {
}

void UTIGameplayAbilityTyrannosaurusMuzzleSwingHold::CheckInput(float DeltaSeconds) {
}

