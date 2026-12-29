#include "TIClamCharacter.h"
#include "TIAIClamController.h"

ATIClamCharacter::ATIClamCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAIClamController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Clam");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Clam;
    this->AutosaveRate = 67.38304f;  // UHT_WARN: differs in the --compare-jmap dump (there: 118.192696): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

