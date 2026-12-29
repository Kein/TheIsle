#include "TIDryosaurus.h"
#include "Net/UnrealNetwork.h"

ATIDryosaurus::ATIDryosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(1.024e+09f);
    this->DefaultNetCullDistance = 1.024e+09f;
    this->GeneralSettings.ClassName = TEXT("Dryosaurus");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.bIsInfertileWhenElder = false;
    this->GeneralSettings.WeightThresholdWhenStung = 130.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 74.0f;
    this->GeneralSettings.PickableScaleDivider = 400.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 1.5f;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoSpine04");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -56.0f;
    this->GeneralSettings.MeshLocationX = -25.0f;
    this->GeneralSettings.WaterHeightOffSet = 35.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->AttackCooldown = 0.1f;
    this->SecondaryCooldown = 1.5f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.6f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.85f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.7f;
    this->AbilitiesTimesData.WallowEndEventTime = 3.0f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 0.9f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.25f;
    this->AbilitiesTimesData.SwallowStartTime = 0.9f;
    this->AbilitiesTimesData.LayEggStartTime = 1.8f;
    this->AbilitiesTimesData.LayEggTime = 3.1f;
    this->AbilitiesTimesData.LayEggEndTime = 2.35f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.8f;
    this->AbilitiesTimesData.HatchStandEndTime = 1.8f;
    this->AbilitiesTimesData.BegEnterTime = 1.5f;
    this->AbilitiesTimesData.BegConsume = 2.2f;
    this->AbilitiesTimesData.BegEndTime = 1.5f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Agave);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::SunchokeRoots);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::VariegatedOrange);
    this->FoodType = ETIFoodType::Dryosaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->AutosaveRate = 76.9744f;  // UHT_WARN: differs in the --compare-jmap dump (there: 80.2356): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 17.0f;
    this->MaxAbilityCharges = 2;
    this->bIndividualChargeRegeneration = true;
    this->AbilityChargeRechargeRate = 10.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 35.0f;
    this->CameraRestingOffsetInterpSpeed = 50.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 320.0f;
    this->CameraOffsetZ = 50.0f;
    this->CameraZoomedInForward = 90.0f;
    this->CameraZoomedInUp = 40.0f;
    this->HatchlingGrowthTimeMinutes = 20.0f;
    this->JuvenileGrowthTimeMinutes = 45.0f;
    this->SubadultGrowthTimeMinutes = 90.0f;
    this->AdultGrowthTimeMinutes = 110.0f;
    this->JuvenileMorphTarget = TEXT("Dryosaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Dryosaurus_Elder_Master");
    this->BiteTraceStartBone = TEXT("DinoSpine06");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->EggClutchSize = 8;
    this->EggType = ETIEggType::HerbivoreSmall;
    this->bBuildOnNest = true;
    this->NestManagementTurnAngle = 175.0f;
    this->Burrow = nullptr;
    this->bIsInBurrow = false;
    this->bIsEnteringBurrow = false;
    this->BurrowClass = nullptr;
    this->AnimatedBurrowClass = nullptr;
    this->EnterBurrowMontage = nullptr;
    this->MaxSpawnAttempts = 16;
    this->CurrentAttempt = 0;
    this->RandomBurrowCount = 0;
    this->bShouldSpawnBurrow = true;
    this->AIPairSpawnChance = 0.45f;
    this->AIPairSpawnSize = 2;
}

void ATIDryosaurus::SpawnBurrow() {
}

void ATIDryosaurus::SetIsEnteringBurrow(bool bNewEnteringBurrow) {
}

void ATIDryosaurus::OnRep_SetIsEnteringBurrow() {
}

void ATIDryosaurus::OnRep_SetBurrow() {
}

void ATIDryosaurus::OnEnteredBurrow() {
}

bool ATIDryosaurus::IsPointValid(const FVector& Point) const {
    return false;
}

bool ATIDryosaurus::GetIsInsideBurrow() const {
    return false;
}

bool ATIDryosaurus::GetIsEnteringBurrow() const {
    return false;
}

int32 ATIDryosaurus::GetAIPairSpawnSize() const {
    return 0;
}

float ATIDryosaurus::GetAIPairSpawnChance() const {
    return 0;
}

void ATIDryosaurus::ExitBurrow() {
}

bool ATIDryosaurus::DigBurrow() {
    return false;
}

void ATIDryosaurus::AttemptSpawn() {
}

void ATIDryosaurus::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIDryosaurus, Burrow);
    DOREPLIFETIME(ATIDryosaurus, bIsEnteringBurrow);
}

