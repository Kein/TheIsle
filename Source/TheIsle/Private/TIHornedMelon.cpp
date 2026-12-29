#include "TIHornedMelon.h"

ATIHornedMelon::ATIHornedMelon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->FoodType = ETIFoodType::HornedMelon;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 225.0f;
    this->bIsStaticSpawner = true;
    this->bShouldUseSocketRandLoc = true;
    this->MinAmountOfFruits = 1;
    this->MaxAmountOfFruits = 4;
    this->MinRandomAutoRespawnTime = 800.0f;
    this->MinRandomAutoFallTime = 800.0f;
    this->MaxRandomAutoFallTime = 1000.0f;
    this->MinAutoFallFruits = 2.0f;
    this->MaxAutoFallFruits = 4.0f;
    this->ComparisonLimiterMax = 3;
}

