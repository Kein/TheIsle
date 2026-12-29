#include "TIWildPotatoRoot.h"

ATIWildPotatoRoot::ATIWildPotatoRoot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->bHasRoots = true;
    this->FoodType = ETIFoodType::WildPotatoRoot;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 1.0f;
    this->LipidProportion = 0.0f;
    this->RootsCarbProportion = 0.0f;
    this->RootsProteinProportion = 1.0f;
    this->RootsLipidProportion = 0.0f;
    this->RootsFoodType = ETIFoodType::WildPotatoRoot;
    this->PlantFood = 100.0f;
}

