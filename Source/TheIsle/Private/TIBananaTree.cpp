#include "TIBananaTree.h"

ATIBananaTree::ATIBananaTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeEaten = false;
    this->FoodType = ETIFoodType::Banana;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 175.0f;
    this->bCanBeRammed = true;
    this->bLargeLeaves = true;
    this->bIsTreeType = true;
    this->MinAmountOfFruits = 6;
    this->MaxAmountOfFruits = 8;
    this->MinRandomAutoFallTime = 800.0f;
    this->MaxRandomAutoFallTime = 1000.0f;
}

