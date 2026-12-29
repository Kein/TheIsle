#include "TIModularTreeAnchorComponent.h"

UTIModularTreeAnchorComponent::UTIModularTreeAnchorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Mobility = EComponentMobility::Static;
    this->SpawnChance = 0.75f;
    this->bAllowSmallBranches = true;
    this->bAllowMediumBranches = true;
    this->bAllowLargeBranches = true;
}

