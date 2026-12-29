#include "TIRadishFlower.h"

ATIRadishFlower::ATIRadishFlower(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(225000000.0f);
    this->FoodType = ETIFoodType::RadishFlower;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 85.0f;
}

