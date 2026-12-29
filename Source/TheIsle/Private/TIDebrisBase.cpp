#include "TIDebrisBase.h"

ATIDebrisBase::ATIDebrisBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.TickInterval = 0.5f;
    SetNetCullDistanceSquared(400000000.0f);
    this->GoreType = EGoreType::EG_Debris;
    this->CleanUpRate = 300.0f;
}

void ATIDebrisBase::StartCleanUp() {
}

void ATIDebrisBase::Cleanup() {
}

