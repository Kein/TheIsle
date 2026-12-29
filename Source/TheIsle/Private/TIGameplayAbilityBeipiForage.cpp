#include "TIGameplayAbilityBeipiForage.h"

UTIGameplayAbilityBeipiForage::UTIGameplayAbilityBeipiForage() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->bSkipAutoAlign = true;
    this->SpawnChance = 1.0f;
    this->MontageName = TEXT("Forage");
    this->ReleaseTask = nullptr;
    this->Beipiaosaurus = nullptr;
    this->ForagingSpot = nullptr;
    this->MovementComponent = nullptr;
}

void UTIGameplayAbilityBeipiForage::SpawnAI() {
}

void UTIGameplayAbilityBeipiForage::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityBeipiForage::OnAnimationCompleted() {
}

