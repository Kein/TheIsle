#include "TIRat.h"
#include "TIAILizardController.h"

ATIRat::ATIRat(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAILizardController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Rat");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.FoodValuePercent = 2.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Rat;
    this->AutosaveRate = 68.11365f;  // UHT_WARN: differs in the --compare-jmap dump (there: 109.63591): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

