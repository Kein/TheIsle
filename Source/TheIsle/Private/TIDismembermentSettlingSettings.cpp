#include "TIDismembermentSettlingSettings.h"

FTIDismembermentSettlingSettings::FTIDismembermentSettlingSettings() {
    this->MinimumFlightSeconds = 0.35f;
    this->MaximumActivePhysicsSeconds = 8.0f;
    this->DampingStartLinearSpeed = 180.0f;
    this->DampingStartAngularSpeed = 5.0f;
    this->SleepLinearSpeed = 25.0f;
    this->SleepAngularSpeed = 0.75f;
    this->SleepHoldSeconds = 0.85f;
    this->DampingRampSeconds = 1.6f;
    this->InitialLinearDamping = 0.15f;
    this->InitialAngularDamping = 0.35f;
    this->FinalLinearDamping = 7.0f;
    this->FinalAngularDamping = 12.0f;
}

