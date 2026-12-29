#include "TIRedCurrant.h"

ATIRedCurrant::ATIRedCurrant(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->FoodType = ETIFoodType::RedCurrant;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 175.0f;
}

