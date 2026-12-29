#include "NutrientsValues.h"

FNutrientsValues::FNutrientsValues() {
    this->CarbValue = 0.0f;
    this->ProteinValue = 0.0f;
    this->LipidValue = 0.0f;
    this->LastNutrientEaten = ENutrientType::EN_None;
    this->bMalnutrition = false;
    this->BonesValue = 0.0f;
    this->CannibalValue = 0.0f;
    this->MagyValue = 0.0f;
    this->RottenFleshValue = 0.0f;
    this->MushroomsValue = 0.0f;
}

