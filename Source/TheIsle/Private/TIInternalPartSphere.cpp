#include "TIInternalPartSphere.h"

UTIInternalPartSphere::UTIInternalPartSphere(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DamageModifier = 1.0f;
    this->DepthModifier = 1.0f;
    this->PartID = 0;
    this->InternalPartHitTrackerTime = 30.0f;
}

