#include "TIAmbientBird.h"
#include "TIAIAmbientBirdController.h"

ATIAmbientBird::ATIAmbientBird(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(81000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAIAmbientBirdController::StaticClass();
    this->DefaultNetCullDistance = 81000000.0f;
    this->GeneralSettings.ClassName = TEXT("AmbientBird");
    this->GeneralSettings.DietType = EDietType::DT_Omnivore;
    this->GeneralSettings.bIsAnimalAI = true;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoPelvis");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("DinoBody");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("DinoHead");
    this->GeneralSettings.MainTailBone = TEXT("DinoTail");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.MeshLocationZ = -12.0f;
    this->GeneralSettings.FoodValuePercent = 1.5f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Chicken;
    this->AutosaveRate = 85.674f;  // UHT_WARN: differs in the --compare-jmap dump (there: 99.055756): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

