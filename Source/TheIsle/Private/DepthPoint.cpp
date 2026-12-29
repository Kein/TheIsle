#include "DepthPoint.h"

FDepthPoint::FDepthPoint() {
    this->GridX = 0;
    this->GridY = 0;
    this->Point = FVector2D(0.0, 0.0);
    this->Depth = 0.0f;
    this->SurfaceZ = 0.0f;
    this->bHasSurfaceZ = false;
}

