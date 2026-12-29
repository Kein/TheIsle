#include "TISeaturtle.h"
#include "TIAISeaturtleController.h"

ATISeaturtle::ATISeaturtle(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAISeaturtleController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Seaturtle");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.DeathFirstBoneName = TEXT("TurtleShell");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("TurtleHead");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("TurtleShell");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("SpTurtleShelline");
    this->GeneralSettings.MainRightLegBone = TEXT("TurtleRightFoot01");
    this->GeneralSettings.MainLeftLegBone = TEXT("TurtleLeftFoot01");
    this->GeneralSettings.MainRightHandBone = TEXT("TurtleRightFlipper01");
    this->GeneralSettings.MainLeftHandBone = TEXT("TurtleLeftFlipper01");
    this->GeneralSettings.MainTailBone = TEXT("TurtleTail");
    this->GeneralSettings.MeshLocationY = 15.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->FoodType = ETIFoodType::Seaturtle;
    this->AutosaveRate = 101.93426f;  // UHT_WARN: differs in the --compare-jmap dump (there: 83.36864): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

