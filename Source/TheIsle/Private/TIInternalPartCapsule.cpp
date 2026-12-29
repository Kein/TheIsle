#include "TIInternalPartCapsule.h"

UTIInternalPartCapsule::UTIInternalPartCapsule(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DamageModifier = 1.0f;
    this->DepthModifier = 1.0f;
    this->PartID = 0;
}

