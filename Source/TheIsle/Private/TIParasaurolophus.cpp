#include "TIParasaurolophus.h"

ATIParasaurolophus::ATIParasaurolophus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(2.025e+09f);
    this->GeneralSettings.ClassName = TEXT("Parasaurolophus");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.bIsQuadruped = true;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.bHasQuadrupedBipedModes = true;
    this->GeneralSettings.WeightThresholdWhenStung = 550.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 750.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 550.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 2.0f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoSpine04");
    this->GeneralSettings.MaxPouncers = 6;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -129.0f;
    this->GeneralSettings.WaterHeightOffSet = 35.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.25f;
    this->GeneralSettings.CrouchingStabilityMultiplier = 1.2f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1000.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.75f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 2.2f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.1f;
    this->AbilitiesTimesData.WallowEndEventTime = 2.5f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 3.0f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 10.1f;
    this->AbilitiesTimesData.SwallowStartTime = 0.9f;
    this->AbilitiesTimesData.LayEggStartTime = 1.5f;
    this->AbilitiesTimesData.LayEggTime = 4.9f;
    this->AbilitiesTimesData.LayEggEndTime = 1.3f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.1f;
    this->AbilitiesTimesData.BegEnterTime = 0.9f;
    this->AbilitiesTimesData.BegConsume = 2.6f;
    this->AbilitiesTimesData.BegEndTime = 0.7f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::WildPotatoRoot);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::RadishRoot);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::MountainAsh);
    this->FoodType = ETIFoodType::Parasaurolophus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.15f;
    this->AutosaveRate = 78.16462f;  // UHT_WARN: differs in the --compare-jmap dump (there: 64.843285): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 35.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 45.0f;
    this->CameraRestingOffsetZ = -75.0f;
    this->CameraRestingOffsetInterpSpeed = 150.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 770.0f;
    this->CameraOffsetZ = 90.0f;
    this->CameraZoomedInForward = 230.0f;
    this->HatchlingGrowthTimeMinutes = 30.0f;
    this->JuvenileGrowthTimeMinutes = 100.0f;
    this->SubadultGrowthTimeMinutes = 140.0f;
    this->AdultGrowthTimeMinutes = 150.0f;
    this->JuvenileMorphTarget = TEXT("Parasaurolophus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Parasaurolophus_Elder_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.48f);
    this->BiteTraceTimes.Add(0.54f);
    this->BiteTraceTimes.Add(0.6f);
    this->BiteTraceTimes.Add(0.66f);
    this->BiteTraceTimes.Add(0.72f);
    this->BiteTraceTimes.Add(0.78f);
    this->BiteTraceTimes.Add(0.84f);
    this->BiteTraceTimes.Add(0.9f);
    this->BiteTraceSphereRadius = 45.0f;
    this->EggClutchSize = 8;
    this->EggType = ETIEggType::HerbivoreMedium;
    this->bIsUpright = false;
    this->bIsReadyForStompStrongHit = false;
    this->bIsUsingForwardSprintShove = false;
    this->UprightDuration = 1.0f;
    this->BondRange = 2000.0f;
    this->BondHealthRegenBonus = 0.05f;
    this->BondStaminaRegenBonus = 0.05f;
}

void ATIParasaurolophus::SetUsingForwardSprintShove(bool bNewIsUsingForwardSprintShove) {
}

void ATIParasaurolophus::SetReadyForStompStrongHit(bool bNewIsReadyForStompStrongHit) {
}

void ATIParasaurolophus::Multicast_BeginUpright_Implementation() {
}

bool ATIParasaurolophus::IsUsingForwardSprintShove() {
    return false;
}

bool ATIParasaurolophus::IsReadyForStompStrongHit() {
    return false;
}

bool ATIParasaurolophus::IsBondActive() {
    return false;
}

void ATIParasaurolophus::FinishUpright() {
}

