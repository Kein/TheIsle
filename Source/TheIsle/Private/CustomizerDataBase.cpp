#include "CustomizerDataBase.h"

FCustomizerDataBase::FCustomizerDataBase() {
    this->bIsFemale = false;
    this->SkinVariation = 0.0f;
    this->PatternIndex = 0;
    this->ThemeIndex = 0;
    this->MaleDisplayColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->MarkingsColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->BodyColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->FlankColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->UnderbellyColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->TeethColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->MouthColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->ClawsColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->Detail1Color = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
    this->EyesColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
}

