#include "TIMountainAsh.h"

ATIMountainAsh::ATIMountainAsh(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FoodType = ETIFoodType::MountainAsh;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 250.0f;
}

