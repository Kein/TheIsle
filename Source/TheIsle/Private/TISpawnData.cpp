#include "TISpawnData.h"

FTISpawnData::FTISpawnData() {
    this->RequestTime = 0.0f;
    this->Controller = nullptr;
    this->bKeepActualLoc = false;
    this->bLoadOnly = false;
    this->bDefaultSpawn = true;
    this->SpawnLocation = FVector(0.0, 0.0, 0.0);
    this->Nest = nullptr;
    this->EggIndex = 0;
    this->bUseQuickRespawn = false;
    this->bPreserveSpawnLocation = false;
    this->bForceWaterConfinement = false;
    this->bBypassServerPersistence = false;
    this->bSpawnGenericCharacter = false;
    this->bPersistenceLoadStarted = false;
    this->bPersistenceLoadComplete = false;
    this->PersistenceLoadRequestId = 0;
}

