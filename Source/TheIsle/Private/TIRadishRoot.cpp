#include "TIRadishRoot.h"

ATIRadishRoot::ATIRadishRoot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(225000000.0f);
    this->bHasRoots = true;
    this->FoodType = ETIFoodType::RadishRoot;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->RootsCarbProportion = 0.0f;
    this->RootsProteinProportion = 0.0f;
    this->RootsLipidProportion = 1.0f;
    this->RootsFoodType = ETIFoodType::RadishRoot;
    this->PlantFood = 85.0f;
}

