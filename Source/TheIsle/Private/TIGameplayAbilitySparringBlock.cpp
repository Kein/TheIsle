#include "TIGameplayAbilitySparringBlock.h"

UTIGameplayAbilitySparringBlock::UTIGameplayAbilitySparringBlock() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->StaminaCostBalanceName = TEXT("Stamina.BlockCost");
    this->bLockedOnly = false;
    this->Dinosaur = nullptr;
}

void UTIGameplayAbilitySparringBlock::OnInputRelease(float AmountOfTimeHeld) {
}

