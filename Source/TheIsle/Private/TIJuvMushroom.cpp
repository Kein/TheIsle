#include "TIJuvMushroom.h"

ATIJuvMushroom::ATIJuvMushroom(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(25000000.0f);
    this->bIsJuvenileOnly = true;
    this->FoodType = ETIFoodType::JuvMushroom;
    this->NutrientMultiplier = 1.5f;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 1.0f;
    this->PlantFood = 35.0f;
}

