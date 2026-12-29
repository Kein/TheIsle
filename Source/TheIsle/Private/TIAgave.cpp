#include "TIAgave.h"

ATIAgave::ATIAgave(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->FoodType = ETIFoodType::Agave;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 125.0f;
    this->bLargeLeaves = true;
}

