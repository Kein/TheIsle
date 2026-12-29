#include "TIRiverFadeArea.h"

FTIRiverFadeArea::FTIRiverFadeArea() {
    this->Center = FVector2D(0.0, 0.0);
    this->AxisX = FVector2D(1.0, 0.0);
    this->HalfSize = FVector2D(0.0, 0.0);
    this->SurfaceZ = 0.0f;
    this->HeightTolerance = 0.0f;
    this->FadeLength = 5000.0f;
}

