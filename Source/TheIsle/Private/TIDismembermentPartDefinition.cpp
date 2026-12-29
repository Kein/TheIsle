#include "TIDismembermentPartDefinition.h"

FTIDismembermentPartDefinition::FTIDismembermentPartDefinition() {
    this->SequenceOrder = 0;
    this->DetachedMesh = nullptr;
    this->StumpMesh = nullptr;
    this->StumpCapMesh = nullptr;
    this->StumpCapAdjustment = FTransform(FQuat(0.0, 0.0, 0.0, 1.0), FVector(0.0, 0.0, 0.0), FVector(1.0, 1.0, 1.0));
    this->ReplacementBodyMesh = nullptr;
    this->DetachedPhysicsAsset = nullptr;
    this->LimbActorClass = nullptr;
    this->RelativeMass = 1.0f;
    this->RelativeFood = 1.0f;
    this->LinearVelocityScale = 1.0f;
    this->AngularVelocityScale = 1.0f;
    this->SeparationSpeed = 90.0f;
    this->MinimumSeparationUpwardSpeed = 20.0f;
}

