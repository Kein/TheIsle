#include "TIGrasshopper.h"
#include "TIAIGrasshopperController.h"

ATIGrasshopper::ATIGrasshopper(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAIGrasshopperController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Grasshopper");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Grasshopper;
    this->AutosaveRate = 85.4323f;  // UHT_WARN: differs in the --compare-jmap dump (there: 97.06534): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

