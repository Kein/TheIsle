#include "TIDismembermentProfile.h"

UTIDismembermentProfile::UTIDismembermentProfile() {
    this->SourceMesh = nullptr;
    this->RemainingBodyRelativeMass = 2.0f;
    this->RemainingBodyRelativeFood = 2.0f;
    this->DefaultLimbActorClass = nullptr;
    this->DismemberAllDelays.Add(0.35f);
    this->DismemberAllDelays.Add(0.35f);
    this->DismemberAllDelays.Add(0.35f);
    this->DefaultDismemberAllDelay = 0.2f;
    this->MaximumInheritedLinearSpeed = 6000.0f;
    this->MaximumInheritedAngularSpeed = 50.0f;
}

