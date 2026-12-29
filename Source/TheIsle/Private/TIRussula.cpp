#include "TIRussula.h"

ATIRussula::ATIRussula(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(100000000.0f);
    this->FoodType = ETIFoodType::Russula;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->PlantFood = 85.0f;
}

