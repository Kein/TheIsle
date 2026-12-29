#include "TIAIWaterDrinkPoint.h"

ATIAIWaterDrinkPoint::ATIAIWaterDrinkPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bNetLoadOnClient = false;
    SetCanBeDamaged(false);
    SetActorEnableCollision(false);
    this->PointUseRadius = 150.0f;
}

