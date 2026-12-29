#include "TIHillSlideParams.h"

FTIHillSlideParams::FTIHillSlideParams() {
    this->StartAngle = 40.0f;
    this->StartAngleSprintModifier = 5.0f;
    this->StopAngle = 30.0f;
    this->SpeedMultiplierMin = 1.0f;
    this->SpeedMultiplierMax = 1.1f;
    this->AccelerationRate = 1000.0f;
    this->DecelerationRate = 250.0f;
    this->SidewaysDecelerationRate = 650.0f;
    this->KnockdownSpeedMultiplier = 0.75f;
}

