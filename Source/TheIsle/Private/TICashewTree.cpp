#include "TICashewTree.h"

ATICashewTree::ATICashewTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeEaten = false;
    this->FoodType = ETIFoodType::Cashew;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->PlantFood = 275.0f;
    this->bCanBeRammed = true;
    this->bIsTreeType = true;
    this->bShouldUseSocketRandLoc = true;
    this->MinAmountOfFruits = 14;
    this->MaxAmountOfFruits = 16;
    this->MinRandomAutoFallTime = 600.0f;
    this->MaxRandomAutoFallTime = 800.0f;
    this->MaxAutoFallFruits = 5.0f;
}

