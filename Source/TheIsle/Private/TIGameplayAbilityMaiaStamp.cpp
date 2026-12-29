#include "TIGameplayAbilityMaiaStamp.h"

UTIGameplayAbilityMaiaStamp::UTIGameplayAbilityMaiaStamp() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.2f;
    this->StaggerWeightLimitMult = 0.32f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.3f);
    this->TraceTimes.Add(0.6f);
    this->bCanPerformWhenSliding = false;
    this->bIsPenetrating = true;
    this->bCanFish = false;
    this->bCanHitFruit = true;
    this->bBeginOnTap = true;
    this->bUseSprintSpeed = false;
    this->bUseTrotSpeed = false;
    this->bUseWalkSpeed = false;
    this->StationaryAttackSpeed = 300.0f;
    this->StationaryAttackMovementDuration = 0.4f;
    this->StationaryBalanceAttributeRow = TEXT("Damage.StampStationary");
    this->WalkingBalanceAttributeRow = TEXT("Damage.StampWalking");
    this->TrottingBalanceAttributeRow = TEXT("Damage.StampTrotting");
    this->SprintingBalanceAttributeRow = TEXT("Damage.StampSprinting");
}

void UTIGameplayAbilityMaiaStamp::StopMovement() {
}

void UTIGameplayAbilityMaiaStamp::ResetDamage() {
}

