#include "LatchHitResults.h"

FLatchHitResults::FLatchHitResults() {
    this->bReachedTop = false;
    this->TopDistance = 0.0f;
    this->MiddleDistance = 0.0f;
    this->BottomDistance = 0.0f;
    this->bIsTopMetal = false;
    this->bIsMiddleMetal = false;
    this->bIsBottomMetal = false;
    this->bIsRightMetal = false;
    this->bIsLeftMetal = false;
    this->bPerformedThisTick = false;
    this->LastValidLocation = FVector(0.0, 0.0, 0.0);
    this->SurfaceDirection = FRotator(0.0, 0.0, 0.0);
    this->LastHitActor = nullptr;
    this->LastHitComponent = nullptr;
    this->LastHitItem = 0;
}

