#include "TIMangoTree.h"

ATIMangoTree::ATIMangoTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FoodType = ETIFoodType::Mango;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 275.0f;
    this->bCanBeRammed = true;
    this->bIsTreeType = true;
    this->MinAmountOfFruits = 9;
    this->MaxAmountOfFruits = 11;
    this->MinRandomAutoRespawnTime = 800.0f;
    this->MaxRandomAutoRespawnTime = 900.0f;
    this->MinRandomAutoFallTime = 1000.0f;
    this->MaxRandomAutoFallTime = 1200.0f;
    this->MinAutoFallFruits = 2.0f;
    this->MaxAutoFallFruits = 4.0f;
}

