#include "TITreeKnockdownSettings.h"

FTITreeKnockdownSettings::FTITreeKnockdownSettings() {
    this->StaticMesh = nullptr;
    this->FoliageType = nullptr;
    this->MinInstanceScale = 0.0f;
    this->MaxInstanceScale = 0.0f;
    this->MinimumWeight = 0.0f;
    this->MaximumWeight = 0.0f;
    this->MinimumSpeed = 0.0f;
    this->MaximumSpeed = 0.0f;
    this->MinimumWeightIgnoreSpeed = 0.0f;
    this->MaximumWeightIgnoreSpeed = 0.0f;
    this->KnockdownSound = nullptr;
    this->FallDurationSeconds = 1.0f;
    this->GroundImpactSound = nullptr;
    this->FallingLeavesVfx = nullptr;
    this->GroundImpactVfx = nullptr;
}

