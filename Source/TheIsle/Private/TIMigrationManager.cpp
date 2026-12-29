#include "TIMigrationManager.h"

ATIMigrationManager::ATIMigrationManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    SetNetUpdateFrequency(1.0f);
    SetMinNetUpdateFrequency(1.0f);
    this->LastSetMassMigrationZone = nullptr;
    this->AllHerbivoresToCheck.Add(ETIFoodType::Tenontosaurus);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Dryosaurus);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Stegosaurus);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Hypsilophodon);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Pachycephalosaurus);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Gallimimus);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Beipiaosaurus);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Diabloceratops);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Maiasaura);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Triceratops);
    this->AllHerbivoresToCheck.Add(ETIFoodType::Kentrosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Beipiaosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Carnotaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Ceratosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Deinosuchus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Diabloceratops);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Dilophosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Dryosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Gallimimus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Herrerasaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Hypsilophodon);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Kentrosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Maiasaura);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Omniraptor);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Pachycephalosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Pteranodon);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Stegosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Tenontosaurus);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Triceratops);
    this->TrackedDinosList.FindOrAdd(ETIFoodType::Troodon);
    this->bShouldHaveMassMigration = false;
    this->TimeToCheckForMassMigration = 43200.0f;
    this->TimeBetweenMigrationChecks = 900.0f;
    this->bShouldEventuallyRemoveAllMigrations = false;
    this->TimeToWaitTillNextDisable = 18000.0f;
    this->TimeToWaitWithNoMigrations = 3600.0f;
    this->TimeToWaitToDisableMassMigration = 7200.0f;
    this->bMigrationSystemEnabled = true;
    this->AbundantFoodPercentage = 0.5f;
    this->SpeciesMigrationDefaultDuration = 10800.0f;
    this->SpeciesMigrationDefaultRestDuration = 5400.0f;
}

void ATIMigrationManager::UpdateMigrationDebugPanels() {
}

ATIEdibleSpawner* ATIMigrationManager::PickZoneForSpecies(ETIFoodType Species, ATIEdibleSpawner* ExcludeZone) const {
    return nullptr;
}

bool ATIMigrationManager::IsMigrationSystemEnabled() const {
    return false;
}

float ATIMigrationManager::GetRestDurationForSpecies(ETIFoodType Species) const {
    return 0;
}

float ATIMigrationManager::GetMaxDurationForSpecies(ETIFoodType Species) const {
    return 0;
}

ATIEdibleSpawner* ATIMigrationManager::GetActiveZoneForSpecies(ETIFoodType Species) const {
    return nullptr;
}

void ATIMigrationManager::ForcedDisableAllMigrations() {
}

void ATIMigrationManager::DisableAllMigrations() {
}

void ATIMigrationManager::DeactivateMassMigration() {
}

void ATIMigrationManager::CheckAndSetSpeciesMigration() {
}

void ATIMigrationManager::CheckAndSetMassMigration() {
}

void ATIMigrationManager::BuildEligibleZonesPerSpecies() {
}

void ATIMigrationManager::AssignPlayerMigration(ATIDinosaurBase* Dino, ATIEdibleSpawner* ForceZone, const FString& Reason) {
}

