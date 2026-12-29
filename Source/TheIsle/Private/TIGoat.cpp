#include "TIGoat.h"

ATIGoat::ATIGoat(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->GeneralSettings.ClassName = TEXT("Goat");
    this->GeneralSettings.DeathRefBoneName = TEXT("RigRoot");
    this->GeneralSettings.DeathFirstBoneName = TEXT("RigPelvis");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("RigChest");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("RigPelvis");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("RigSpine1");
    this->GeneralSettings.MainRightLegBone = TEXT("RigRBLeg1");
    this->GeneralSettings.MainLeftLegBone = TEXT("RigLBLeg1");
    this->GeneralSettings.MainRightHandBone = TEXT("RigRFLeg1");
    this->GeneralSettings.MainLeftHandBone = TEXT("RigLFLeg1");
    this->GeneralSettings.MainTailBone = TEXT("RigTail1");
    this->GeneralSettings.MeshLocationZ = -50.0f;
    this->GeneralSettings.MeshLocationX = 35.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->FoodType = ETIFoodType::Goat;
    this->AutosaveRate = 115.3966f;  // UHT_WARN: differs in the --compare-jmap dump (there: 82.25715): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

