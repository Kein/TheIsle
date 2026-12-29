#include "TIChanterelleMushroom.h"

ATIChanterelleMushroom::ATIChanterelleMushroom(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(225000000.0f);
    this->FoodType = ETIFoodType::ChanterelleMushroom;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 40.0f;
}

