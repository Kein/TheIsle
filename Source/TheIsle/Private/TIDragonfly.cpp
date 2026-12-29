#include "TIDragonfly.h"
#include "TIAIDragonflyController.h"

ATIDragonfly::ATIDragonfly(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(100000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAIDragonflyController::StaticClass();
    this->DefaultNetCullDistance = 100000000.0f;
    this->GeneralSettings.ClassName = TEXT("Dragonfly");
    this->GeneralSettings.bIsAnimalAI = true;
    this->GeneralSettings.DeathRefBoneName = TEXT("Body");
    this->GeneralSettings.DeathFirstBoneName = TEXT("Body");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("FaceParent");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("Body");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("FaceParent");
    this->GeneralSettings.MainRightLegBone = TEXT("FaceParent");
    this->GeneralSettings.MainLeftLegBone = TEXT("FaceParent");
    this->GeneralSettings.MainRightHandBone = TEXT("ArmMerus_R");
    this->GeneralSettings.MainLeftHandBone = TEXT("ArmMerus_L");
    this->GeneralSettings.MainTailBone = TEXT("Abdminel2");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.MeshLocationZ = 5.0f;
    this->GeneralSettings.MeshLocationY = 15.0f;
    this->GeneralSettings.FoodValuePercent = 2.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Dragonfly;
    this->AutosaveRate = 98.15301f;  // UHT_WARN: differs in the --compare-jmap dump (there: 76.34633): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

