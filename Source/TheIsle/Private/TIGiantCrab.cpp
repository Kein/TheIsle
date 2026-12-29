#include "TIGiantCrab.h"
#include "TIAICrabController.h"

ATIGiantCrab::ATIGiantCrab(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(121000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAICrabController::StaticClass();
    this->DefaultNetCullDistance = 121000000.0f;
    this->GeneralSettings.ClassName = TEXT("GiantCrab");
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
    this->GeneralSettings.MeshLocationZ = 12.0f;
    this->GeneralSettings.MeshLocationY = 18.0f;
    this->GeneralSettings.FoodValuePercent = 3.5f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Crab;
    this->AutosaveRate = 79.77416f;  // UHT_WARN: differs in the --compare-jmap dump (there: 92.19642): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

