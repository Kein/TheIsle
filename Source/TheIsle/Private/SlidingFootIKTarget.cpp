#include "SlidingFootIKTarget.h"

FSlidingFootIKTarget::FSlidingFootIKTarget() {
    this->bHitGround = false;
    this->Alpha = 0.0f;
    this->EffectorComponentLocation = FVector(0.0, 0.0, 0.0);
    this->EffectorComponentOffset = FVector(0.0, 0.0, 0.0);
    this->EffectorWorldRotation = FRotator(0.0, 0.0, 0.0);
    this->HitWorldLocation = FVector(0.0, 0.0, 0.0);
    this->SurfaceWorldNormal = FVector(0.0, 0.0, 1.0);
}

