#include "TIWaterDebugTrace.h"

FTIWaterDebugTrace::FTIWaterDebugTrace() {
    this->bRecorded = false;
    this->HeightSource = ETIWaterHeightSource::Unknown;
    this->AssignedSurfaceZ = 0.0;
    this->bBlockingHit = false;
    this->bStartPenetrating = false;
    this->bWaterMaterial = false;
    this->bHitSelectedWater = false;
    this->bHasComponentBounds = false;
    this->AgeSeconds = 0.0;
    this->Start = FVector(0.0, 0.0, 0.0);
    this->End = FVector(0.0, 0.0, 0.0);
    this->ImpactPoint = FVector(0.0, 0.0, 0.0);
    this->ImpactNormal = FVector(0.0, 0.0, 1.0);
    this->BoundsOrigin = FVector(0.0, 0.0, 0.0);
    this->BoundsExtent = FVector(0.0, 0.0, 0.0);
    this->Item = -1;
}

