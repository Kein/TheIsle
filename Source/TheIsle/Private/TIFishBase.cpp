#include "TIFishBase.h"
#include "TIAttributeSetAnimals.h"

ATIFishBase::ATIFishBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIAttributeSetAnimals>(TEXT("AttributeSetBase"))) {
    SetNetCullDistanceSquared(100000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->DefaultNetCullDistance = 100000000.0f;
    this->GeneralSettings.ClassName = TEXT("Fish");
    this->GeneralSettings.bIsFishAI = true;
    this->GeneralSettings.bEnableGoreCycles = false;
    this->GeneralSettings.DeathRefBoneName = TEXT("FishSpine01");
    this->GeneralSettings.DeathFirstBoneName = TEXT("FishSpine01");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("FishSpine01");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("FishSpine01");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("FishSpine01");
    this->GeneralSettings.MainRightLegBone = TEXT("FishRightBellylFin");
    this->GeneralSettings.MainLeftLegBone = TEXT("FishLeftBellylFin");
    this->GeneralSettings.MainRightHandBone = TEXT("FishRightPectoralFin");
    this->GeneralSettings.MainLeftHandBone = TEXT("FishLeftPectoralFin");
    this->GeneralSettings.EyeMaterialIndex = 0;
    this->GeneralSettings.BoneDestroyTime = 600.0f;
    this->GeneralSettings.StomachValuePercent = 1.0f;
    this->GeneralSettings.FoodValuePercent = 1.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::SchoolingFish;
    this->AutosaveRate = 68.39565f;  // UHT_WARN: differs in the --compare-jmap dump (there: 94.63362): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->Waterbody = nullptr;
    this->WaterSurface = FVector(0.0, 0.0, 0.0);
    this->PhysicsSurfacePlane = nullptr;
    this->DamageEffect = nullptr;
    this->SwallowMontage = nullptr;
}

