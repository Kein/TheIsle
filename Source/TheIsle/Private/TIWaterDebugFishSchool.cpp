#include "TIWaterDebugFishSchool.h"

FTIWaterDebugFishSchool::FTIWaterDebugFishSchool() {
    this->bFound = false;
    this->bInitialized = false;
    this->bOnSelectedWater = false;
    this->DistanceXY = 0.0;
    this->SurfacePosition = FVector(0.0, 0.0, 0.0);
    this->NiagaraSurfaceZ = 0.0;
    this->LeaderTopZ = 0.0;
    this->FloorZ = 0.0;
    this->BoundsMin = FVector2D(0.0, 0.0);
    this->BoundsMax = FVector2D(0.0, 0.0);
    this->EmitterLocation = FVector(0.0, 0.0, 0.0);
    this->LeaderLocation = FVector(0.0, 0.0, 0.0);
    this->bParticlesActive = false;
    this->bParticlesHidden = false;
    this->bFishMeasured = false;
    this->FishCount = 0;
    this->FishAboveSurface = 0;
    this->HighestFishZ = 0.0;
    this->bChoiceRecorded = false;
    this->bLiveTraceHit = false;
    this->bUsedLive = false;
    this->ColumnXY = FVector2D(0.0, 0.0);
    this->SavedSurfaceZ = 0.0;
    this->LiveSurfaceZ = 0.0;
    this->ColumnDepth = 0.0;
    this->StaleSurfaceTolerance = 0.0f;
}

