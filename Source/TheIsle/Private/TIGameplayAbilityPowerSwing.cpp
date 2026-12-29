#include "TIGameplayAbilityPowerSwing.h"

UTIGameplayAbilityPowerSwing::UTIGameplayAbilityPowerSwing() {
    this->KnockdownWeightLimitMult = 0.75f;
    this->StaggerWeightLimitMult = 1.25f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.05f);
    this->TraceTimes.Add(0.1f);
    this->TraceTimes.Add(0.15f);
    this->TraceTimes.Add(0.2f);
    this->TraceTimes.Add(0.25f);
    this->TraceTimes.Add(0.3f);
    this->TraceTimes.Add(0.35f);
    this->TraceTimes.Add(0.4f);
    this->TraceTimes.Add(0.45f);
    this->TraceTimes.Add(0.5f);
    this->bCanPerformInMud = true;
    this->bCanFish = false;
    this->bRecoilOnObstacleHit = true;
    this->bUseAttackCooldown = false;
    this->TreeFruitKnockdownAmount = 2.0f;
    this->Dinosaur = nullptr;
    this->Traces = 0;
    this->bAttackLow = false;
    this->bAttackHigh = false;
    this->bAttackRight = false;
    this->bAttackSprint = false;
    this->StartingForwardVector = FVector(0.0, 0.0, 0.0);
    this->DelayTask = nullptr;
    this->StopMovementDelayTask = nullptr;
    this->ComboDelay = 0.8f;
    this->NormalDamageDataName = TEXT("Damage.PowerSwing");
    this->SprintingDamageDataName = TEXT("Damage.PowerSwingRunning");
    this->StationaryStaminaCostName = TEXT("Stamina.PowerSwing");
    this->SprintingStaminaCostName = TEXT("Stamina.PowerSwingSprinting");
    this->SprintingTraceTimes.Add(0.05f);
    this->SprintingTraceTimes.Add(0.1f);
    this->SprintingTraceTimes.Add(0.15f);
    this->SprintingTraceTimes.Add(0.2f);
    this->SprintingTraceTimes.Add(0.2f);
    this->SprintingTraceTimes.Add(0.24f);
    this->SprintingTraceTimes.Add(0.26f);
    this->SprintingTraceTimes.Add(0.28f);
    this->SprintingTraceTimes.Add(0.3f);
    this->SprintingTraceTimes.Add(0.32f);
    this->SprintingTraceTimes.Add(0.34f);
    this->SprintingTraceTimes.Add(0.36f);
    this->SprintingTraceTimes.Add(0.38f);
    this->SprintingTraceTimes.Add(0.4f);
    this->SprintingTraceTimes.Add(0.42f);
    this->SprintingTraceTimes.Add(0.44f);
    this->SprintingTraceTimes.Add(0.46f);
    this->SprintingTraceTimes.Add(0.48f);
    this->SprintingTraceTimes.Add(0.5f);
    this->SprintingYawChange = 120.0f;
    this->SprintingRotationRate = 150.0f;
    this->StationaryTraceTimes.Add(0.05f);
    this->StationaryTraceTimes.Add(0.1f);
    this->StationaryTraceTimes.Add(0.15f);
    this->StationaryTraceTimes.Add(0.2f);
    this->StationaryTraceTimes.Add(0.22f);
    this->StationaryTraceTimes.Add(0.24f);
    this->StationaryTraceTimes.Add(0.26f);
    this->StationaryTraceTimes.Add(0.28f);
    this->StationaryTraceTimes.Add(0.3f);
    this->StationaryTraceTimes.Add(0.32f);
    this->StationaryTraceTimes.Add(0.34f);
    this->StationaryTraceTimes.Add(0.37f);
    this->StationaryTraceTimes.Add(0.4f);
    this->StationaryTraceTimes.Add(0.45f);
    this->StationaryTraceTimes.Add(0.5f);
    this->StationarySidewaysVelocity = 0.0f;
    this->StationaryMovementDuration = 0.0f;
}

void UTIGameplayAbilityPowerSwing::StopMovement() {
}

void UTIGameplayAbilityPowerSwing::ServerRecoil_Implementation() {
}

UAnimMontage* UTIGameplayAbilityPowerSwing::GetRecoilMontageToPlayTo() {
    return nullptr;
}

UAnimMontage* UTIGameplayAbilityPowerSwing::GetRecoilMontageToPlayFrom() {
    return nullptr;
}

void UTIGameplayAbilityPowerSwing::EnableCombo() {
}

