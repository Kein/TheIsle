#include "TICatfish.h"

ATICatfish::ATICatfish(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GeneralSettings.ClassName = TEXT("Catfish");
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->FoodType = ETIFoodType::EliteFish;
    this->AutosaveRate = 66.53706f;  // UHT_WARN: differs in the --compare-jmap dump (there: 76.318855): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

