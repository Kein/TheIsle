#include "TIGameplayAbilityForage.h"

UTIGameplayAbilityForage::UTIGameplayAbilityForage() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->SpawnChance = 1.0f;
    this->bSpawnWaterAI = false;
    this->bSpawnOceanAI = false;
    this->ReleaseTask = nullptr;
    this->Dinosaur = nullptr;
    this->Gallimimus = nullptr;
    this->Oviraptor = nullptr;
    this->ForagingSpot = nullptr;
}

void UTIGameplayAbilityForage::SpawnAI() {
}

void UTIGameplayAbilityForage::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityForage::OnAnimationCompleted() {
}

