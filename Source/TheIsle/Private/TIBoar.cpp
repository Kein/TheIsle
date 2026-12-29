#include "TIBoar.h"

ATIBoar::ATIBoar(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(400000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->DefaultNetCullDistance = 400000000.0f;
    this->GeneralSettings.ClassName = TEXT("Boar");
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
    this->GeneralSettings.MeshLocationZ = -85.0f;
    this->GeneralSettings.MeshLocationX = 40.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Boar;
    this->AutosaveRate = 60.35707f;  // UHT_WARN: differs in the --compare-jmap dump (there: 90.06317): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

