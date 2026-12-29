#include "TILizard.h"
#include "TIAILizardController.h"

ATILizard::ATILizard(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAILizardController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Lizard");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.FoodValuePercent = 2.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Lizard;
    this->AutosaveRate = 90.0705f;  // UHT_WARN: differs in the --compare-jmap dump (there: 118.50215): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

