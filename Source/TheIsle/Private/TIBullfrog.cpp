#include "TIBullfrog.h"
#include "TIAIFrogController.h"

ATIBullfrog::ATIBullfrog(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAIFrogController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Bullfrog");
    this->GeneralSettings.DeathRefBoneName = TEXT("Frog_rig");
    this->GeneralSettings.DeathFirstBoneName = TEXT("DEF_Spine_Root");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DEF_HEAD");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("DEF_spine1_flilp");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("DEF_spine1_flilp");
    this->GeneralSettings.MainRightLegBone = TEXT("DEF_Bedro_R");
    this->GeneralSettings.MainLeftLegBone = TEXT("DEF_Bedro_L");
    this->GeneralSettings.MainRightHandBone = TEXT("RigRFLeg1");
    this->GeneralSettings.MainLeftHandBone = TEXT("RigLFLeg1");
    this->GeneralSettings.MainTailBone = TEXT("RigTail1");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.MeshLocationZ = -12.0f;
    this->GeneralSettings.FoodValuePercent = 4.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Bullfrog;
    this->AutosaveRate = 83.05002f;  // UHT_WARN: differs in the --compare-jmap dump (there: 105.305336): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

