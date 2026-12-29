#include "TIGameplayAbilityMaiaShove.h"

UTIGameplayAbilityMaiaShove::UTIGameplayAbilityMaiaShove() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.4f;
    this->KnockdownVelocityMax = 200.0f;
    this->KnockdownLiftMax = 100.0f;
    this->StaggerWeightLimitMult = 0.8f;
    this->BalanceAttributeRow = TEXT("Damage.Shove");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.25f);
    this->bCanPerformWhenSliding = false;
    this->bCanFish = false;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->ForwardSprintBalanceAttributeRow = TEXT("Damage.ForwardSprintShove");
    this->bIsStationary = false;
    this->bAttackForward = false;
    this->bAttackForwardSprinting = false;
    this->bAttackRight = false;
    this->Maiasaura = nullptr;
}

void UTIGameplayAbilityMaiaShove::ResetMovement() {
}

