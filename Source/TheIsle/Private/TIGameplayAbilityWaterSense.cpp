#include "TIGameplayAbilityWaterSense.h"

UTIGameplayAbilityWaterSense::UTIGameplayAbilityWaterSense() {
    this->bReplicateInputDirectly = true;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->OwnerCharacter = nullptr;
    this->LongRangeAllowedTime = 5.0f;
    this->LongRange = 20000.0f;
    this->ShortRange = 2500.0f;
    this->MinimumSenseTimeDifference = 1.0f;
    this->MinimumFullRangeEffectTimeDifference = 5.0f;
    this->UpdateTime = 0.1f;
    this->SenseEffect = nullptr;
    this->LongRangeConditionsMetTime = 0.0f;
    this->LastSenseTime = 0.0f;
    this->LastFullRangeEffectTime = 0.0f;
    this->MovementComponent = nullptr;
    this->RepeatTask = nullptr;
}

void UTIGameplayAbilityWaterSense::HighlightWaterOverlaps() {
}

void UTIGameplayAbilityWaterSense::AbilityTick(int32 ActionNumber) {
}

