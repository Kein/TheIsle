#include "TIDestructibleHLODKnockedDownInstanceRepItem.h"

FTIDestructibleHLODKnockedDownInstanceRepItem::FTIDestructibleHLODKnockedDownInstanceRepItem() {
    this->WorldLocation = FVector_NetQuantize(0.0, 0.0, 0.0);
    this->FallDirection = FVector_NetQuantizeNormal(1.0, 0.0, 0.0);
    this->KnockdownTimeSeconds = -1.0f;
}

