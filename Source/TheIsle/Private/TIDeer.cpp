#include "TIDeer.h"

ATIDeer::ATIDeer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->DefaultNetCullDistance = 400000000.0f;
    this->GeneralSettings.ClassName = TEXT("Deer");
    this->GeneralSettings.DeathRefBoneName = TEXT("RigRoot");
    this->GeneralSettings.DeathFirstBoneName = TEXT("RigPelvis");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("RigNeck2");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("RigSpine2");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("RigSpine3");
    this->GeneralSettings.MainRightLegBone = TEXT("RigRBLeg1");
    this->GeneralSettings.MainLeftLegBone = TEXT("RigLBLeg1");
    this->GeneralSettings.MainRightHandBone = TEXT("RigRFLeg1");
    this->GeneralSettings.MainLeftHandBone = TEXT("RigLFLeg1");
    this->GeneralSettings.MainTailBone = TEXT("RigTail1");
    this->GeneralSettings.MeshLocationZ = -75.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Deer;
    this->AutosaveRate = 113.8731f;  // UHT_WARN: differs in the --compare-jmap dump (there: 72.76467): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->AntlerSkeletalMesh = nullptr;
}

