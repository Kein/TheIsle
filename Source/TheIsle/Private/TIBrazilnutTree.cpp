#include "TIBrazilnutTree.h"

ATIBrazilnutTree::ATIBrazilnutTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeEaten = false;
    this->FoodType = ETIFoodType::Brazilnuts;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->PlantFood = 275.0f;
    this->bCanBeRammed = true;
    this->bIsTreeType = true;
    this->MinAmountOfFruits = 15;
    this->MaxAmountOfFruits = 18;
    this->MinRandomAutoRespawnTime = 700.0f;
    this->MaxRandomAutoRespawnTime = 800.0f;
    this->MinRandomAutoFallTime = 600.0f;
    this->MaxRandomAutoFallTime = 660.0f;
}

