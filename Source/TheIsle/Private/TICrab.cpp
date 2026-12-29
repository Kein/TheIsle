#include "TICrab.h"
#include "TIAICrabController.h"

ATICrab::ATICrab(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAICrabController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Crab");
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
    this->FoodType = ETIFoodType::Crab;
    this->AutosaveRate = 90.0119f;  // UHT_WARN: differs in the --compare-jmap dump (there: 69.03836): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

