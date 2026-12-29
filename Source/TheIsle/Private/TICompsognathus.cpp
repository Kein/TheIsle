#include "TICompsognathus.h"

ATICompsognathus::ATICompsognathus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(100000000.0f);
    SetNetUpdateFrequency(4.0f);
    SetMinNetUpdateFrequency(2.0f);
    this->DefaultNetCullDistance = 100000000.0f;
    this->GeneralSettings.ClassName = TEXT("Compsognathus");
    this->GeneralSettings.bIsAnimalAI = true;
    this->GeneralSettings.bEnableGoreCycles = false;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoHead");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MeshLocationZ = -20.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.FoodValuePercent = 2.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 300.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.1f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.85f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 1.85f;
    this->FoodType = ETIFoodType::Compsognathus;
    this->AutosaveRate = 97.77032f;  // UHT_WARN: differs in the --compare-jmap dump (there: 86.148254): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 7.0f;
    this->CameraZoomInDistance = 20.0f;
    this->ScavengerDestroyTime = 1200.0f;
}

