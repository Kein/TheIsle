#include "TIPapayaTree.h"

ATIPapayaTree::ATIPapayaTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeEaten = false;
    this->FoodType = ETIFoodType::Papaya;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->PlantFood = 175.0f;
    this->bCanBeRammed = true;
    this->bIsTreeType = true;
    this->MinAmountOfFruits = 6;
    this->MaxAmountOfFruits = 8;
}

