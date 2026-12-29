#include "TIGameplayAbilityChargeHeadbutt.h"

UTIGameplayAbilityChargeHeadbutt::UTIGameplayAbilityChargeHeadbutt() {
    this->BleedingMultiplier = 1.75f;
    this->KnockdownWeightLimitMult = 0.9f;
    this->KnockdownVelocityMax = 1000.0f;
    this->KnockdownLiftMax = 50.0f;
    this->StaggerWeightLimitMult = 1.5f;
    this->BalanceAttributeRow = TEXT("Damage.Knockdown");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.05f);
    this->TraceTimes.Add(0.1f);
    this->TraceTimes.Add(0.15f);
    this->TraceTimes.Add(0.2f);
    this->bIsPenetrating = true;
    this->bCanFish = false;
    this->bBlockedByLegsFracture = true;
    this->EndDelay = 2.0f;
    this->Carnotaurus = nullptr;
    this->CharacterMovement = nullptr;
    this->KnockdownDamageBalanceAttributeRow = TEXT("Damage.Knockdown");
    this->StaggerDamageBalanceAttributeRow = TEXT("Damage.Stagger");
    this->SelfStaggerDamageBalanceAttributeRow = TEXT("Damage.SelfStagger");
    this->KnockdownDataName = TEXT("ChargeAttack");
    this->StaggerDataName = TEXT("ChargeStagger");
    this->KnockdownStaggerPrimeTime = 2.5f;
    this->VelocityDifferenceThreshold = 400.0f;
    this->bAttackForward = false;
    this->bAttackRight = false;
}

