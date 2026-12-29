#include "TISunchokeRoot.h"

ATISunchokeRoot::ATISunchokeRoot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    this->bHasRoots = true;
    this->FoodType = ETIFoodType::SunchokeRoots;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->RootsCarbProportion = 0.0f;
    this->RootsProteinProportion = 0.0f;
    this->RootsLipidProportion = 1.0f;
    this->RootsFoodType = ETIFoodType::SunchokeRoots;
    this->PlantFood = 30.0f;
}

