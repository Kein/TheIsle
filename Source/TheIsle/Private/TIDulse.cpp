#include "TIDulse.h"

ATIDulse::ATIDulse(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->FoodType = ETIFoodType::Dulse;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 20.0f;
}

