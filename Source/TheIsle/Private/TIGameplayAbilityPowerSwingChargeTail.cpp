#include "TIGameplayAbilityPowerSwingChargeTail.h"

UTIGameplayAbilityPowerSwingChargeTail::UTIGameplayAbilityPowerSwingChargeTail() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->Dinosaur = nullptr;
    this->bWasInputReleased = false;
    this->ReleaseTask = nullptr;
    this->DelayTask = nullptr;
    this->RepeatTask = nullptr;
    this->SprintingStaminaCostName = TEXT("Stamina.PowerSwingSprinting");
}

void UTIGameplayAbilityPowerSwingChargeTail::OnTailCharged() {
}

void UTIGameplayAbilityPowerSwingChargeTail::OnInputReleased(float AmountOfTimeHeld) {
}

float UTIGameplayAbilityPowerSwingChargeTail::GetStaminaCost() const {
    return 0;
}

void UTIGameplayAbilityPowerSwingChargeTail::EndCharge() {
}

void UTIGameplayAbilityPowerSwingChargeTail::CheckStamina(int32 ActionNumber) {
}

void UTIGameplayAbilityPowerSwingChargeTail::CallEndAbility() {
}

