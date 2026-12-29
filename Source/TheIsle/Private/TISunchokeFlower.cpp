#include "TISunchokeFlower.h"

ATISunchokeFlower::ATISunchokeFlower(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->FoodType = ETIFoodType::SunchokeFlowers;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 30.0f;
}

