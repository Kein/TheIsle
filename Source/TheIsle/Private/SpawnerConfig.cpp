#include "SpawnerConfig.h"

FSpawnerConfig::FSpawnerConfig() {
    this->SpawnTime = ESpawnTime::DayAndNight;
    this->SpawnWeather = ESpawnWeather::Any;
    this->bIsGroupSpawn = false;
    this->MaxAmountToSpawn = 1;
    this->AdultGrowthRange = FVector2D(0.8, 1.0);
    this->AdultsInGroup = 0;
    this->BabiesInGroup = 0;
    this->BabyGrowthRange = FVector2D(0.3, 0.6);
    this->MinimumDistanceFromPlayer = 15000.0f;
    this->RespawnTime = 300.0f;
    this->CurrentSpawnCount = 0;
    this->OriginalMaxAmountToSpawn = 0;
    this->LastKilledTime = 0.0f;
    this->LastCountValidationTime = 0.0f;
    this->bDisallowed = false;
}

