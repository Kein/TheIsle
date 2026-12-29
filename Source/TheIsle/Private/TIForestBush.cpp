#include "TIForestBush.h"

ATIForestBush::ATIForestBush(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FoodType = ETIFoodType::CrimsonApollanKTrifolium;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 250.0f;
}

