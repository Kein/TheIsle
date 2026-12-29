#include "TIPterodactylus.h"

ATIPterodactylus::ATIPterodactylus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(5.0f);
    SetMinNetUpdateFrequency(1.0f);
    this->DefaultNetCullDistance = 225000000.0f;
    this->GeneralSettings.ClassName = TEXT("Pterodactylus");
    this->GeneralSettings.CharacterType = ECharacterType::ET_Volant;
    this->GeneralSettings.DietType = EDietType::DT_Scavenger;
    this->GeneralSettings.bIsAnimalAI = true;
    this->GeneralSettings.bEnableGoreCycles = false;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoHead");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.MaxGroupSize = 2;
    this->GeneralSettings.MeshLocationZ = 7.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 200.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.1f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.85f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 1.85f;
    this->FoodType = ETIFoodType::Pterodactylus;
    this->AutosaveRate = 82.92001f;  // UHT_WARN: differs in the --compare-jmap dump (there: 119.60631): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 7.0f;
    this->CameraZoomInDistance = 20.0f;
}

