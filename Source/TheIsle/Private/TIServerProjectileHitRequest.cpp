#include "TIServerProjectileHitRequest.h"

FTIServerProjectileHitRequest::FTIServerProjectileHitRequest() {
    this->Target = nullptr;
    this->ProjectileID = 0;
    this->ImpactTime = 0.0f;
    this->QueueTime = 0.0f;
}

