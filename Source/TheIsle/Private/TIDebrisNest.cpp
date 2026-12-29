#include "TIDebrisNest.h"

ATIDebrisNest::ATIDebrisNest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TemperatureDropRate = 10.0f;
    this->StagesPerMorph = 3;
    this->DebrisSpawnRate = 120;
    this->MaleDebrisSpawnCountdown = 0;
    this->FemaleDebrisSpawnCountdown = 0;
    this->DebrisMinRange = 3000.0f;
    this->DebrisMaxRange = 5000.0f;
    this->MaleDebris = nullptr;
    this->FemaleDebris = nullptr;
    this->bUpdatedMorphs = false;
}

void ATIDebrisNest::UpdateDebris() {
}

ATIDebrisBase* ATIDebrisNest::SpawnDebris(ATIDinosaurBase* Dinosaur) {
    return nullptr;
}

void ATIDebrisNest::IncreaseStage() {
}

