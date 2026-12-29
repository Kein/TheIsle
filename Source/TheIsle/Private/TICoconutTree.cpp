#include "TICoconutTree.h"

ATICoconutTree::ATICoconutTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeEaten = false;
    this->FoodType = ETIFoodType::Coconut;
    this->CarbProportion = 0.0f;
    this->ProteinProportion = 0.0f;
    this->LipidProportion = 1.0f;
    this->PlantFood = 225.0f;
    this->bCanBeRammed = true;
    this->bLargeLeaves = true;
    this->bIsTreeType = true;
    this->bShouldUseSocketRandLoc = true;
    this->MinAmountOfFruits = 9;
    this->MaxAmountOfFruits = 11;
    this->MinRandomAutoRespawnTime = 800.0f;
    this->MaxRandomAutoRespawnTime = 900.0f;
    this->MinRandomAutoFallTime = 1000.0f;
    this->MaxRandomAutoFallTime = 1200.0f;
    this->MinAutoFallFruits = 2.0f;
    this->MaxAutoFallFruits = 4.0f;
    this->ComparisonLimiterMax = 3;
}

