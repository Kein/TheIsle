#include "TIDestructibleHLODKnockedDownInstanceData.h"

FTIDestructibleHLODKnockedDownInstanceData::FTIDestructibleHLODKnockedDownInstanceData() {
    this->WorldLocation = FVector(0.0, 0.0, 0.0);
    this->FallDirection = FVector(1.0, 0.0, 0.0);
    this->KnockdownTimeSeconds = -1.0f;
}

