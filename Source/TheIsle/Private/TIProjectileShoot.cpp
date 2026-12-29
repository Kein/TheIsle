#include "TIProjectileShoot.h"

FTIProjectileShoot::FTIProjectileShoot() {
    this->WeaponItemUID = 0;
    this->ProjectileItemUID = 0;
    this->ProjectileGeneratedID = 0;
    this->ShootLocation = FVector(0.0, 0.0, 0.0);
    this->ShootDirection = FVector(0.0, 0.0, 0.0);
}

