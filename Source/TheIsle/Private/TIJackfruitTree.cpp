#include "TIJackfruitTree.h"

ATIJackfruitTree::ATIJackfruitTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeEaten = false;
    this->FoodType = ETIFoodType::Jackfruit;
    this->CarbProportion = 1.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 0.0f;
    this->PlantFood = 275.0f;
    this->bCanBeRammed = true;
    this->bIsTreeType = true;
    this->MinAmountOfFruits = 15;
    this->MaxAmountOfFruits = 18;
    this->MinRandomAutoRespawnTime = 800.0f;
    this->MaxRandomAutoRespawnTime = 1000.0f;
    this->MinRandomAutoFallTime = 800.0f;
    this->MaxRandomAutoFallTime = 1000.0f;
    this->MinAutoFallFruits = 1.0f;
    this->MaxAutoFallFruits = 3.0f;
}

