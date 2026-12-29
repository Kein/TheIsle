#include "TICoelacanth.h"

ATICoelacanth::ATICoelacanth(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GeneralSettings.ClassName = TEXT("Coelacanth");
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->FoodType = ETIFoodType::EliteFish;
    this->AutosaveRate = 117.95282f;  // UHT_WARN: differs in the --compare-jmap dump (there: 106.768394): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

