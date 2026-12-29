#include "TIWaterDebugSnapshot.h"

FTIWaterDebugSnapshot::FTIWaterDebugSnapshot() {
    this->bHasCharacter = false;
    this->bInWater = false;
    this->bHasSurfaceHeight = false;
    this->bHasWater = false;
    this->CharacterLocation = FVector(0.0, 0.0, 0.0);
    this->SurfaceZ = 0.0;
    this->CachedWaterSurface = FVector(0.0, 0.0, 0.0);
}

