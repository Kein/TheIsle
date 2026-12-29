#include "BluntSettings.h"

FBluntSettings::FBluntSettings() {
    this->FractureDamageMultiplier = 0.25f;
    this->HeadFractureHealthPercentage = 0.1f;
    this->BodyFractureHealthPercentage = 0.15f;
    this->LegsFractureHealthPercentage = 0.075f;
    this->FractureRegenPercentage = 0.2f;
    this->HeadFractureStateRecoverPercentage = 0.5f;
    this->BodyFractureStateRecoverPercentage = 0.5f;
    this->LegsFractureStateRecoverPercentage = 0.5f;
    this->bCanFractureHead = true;
}

