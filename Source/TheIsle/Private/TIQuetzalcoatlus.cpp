#include "TIQuetzalcoatlus.h"

ATIQuetzalcoatlus::ATIQuetzalcoatlus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(3.025e+09f);
    this->DefaultNetCullDistance = 3.025e+09f;
    this->GeneralSettings.CharacterType = ECharacterType::ET_Volant;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1500.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 6.6f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.85f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.7f;
    this->AbilitiesTimesData.WallowEndEventTime = 3.0f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 0.9f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.25f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Hypsilophodon);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::EliteFish);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::SchoolingFish);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->AutosaveRate = 94.01837f;  // UHT_WARN: differs in the --compare-jmap dump (there: 100.5829): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 30.0f;
    this->CameraZoomInDistance = 120.0f;
}

