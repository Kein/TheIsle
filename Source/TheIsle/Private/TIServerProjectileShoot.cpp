#include "TIServerProjectileShoot.h"

FTIServerProjectileShoot::FTIServerProjectileShoot() {
    this->ServerShotLocation = FVector(0.0, 0.0, 0.0);
    this->ServerShotDuration = 0.0f;
    this->ServerProjectileClass = nullptr;
}

