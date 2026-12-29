#include "TIPsittacosaurus.h"
#include "Net/UnrealNetwork.h"

ATIPsittacosaurus::ATIPsittacosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(625000000.0f);
    this->DefaultNetCullDistance = 625000000.0f;
    this->GeneralSettings.ClassName = TEXT("Psittacosaurus");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.bIsQuadruped = true;
    this->GeneralSettings.bIsAnimalAI = true;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.WeightThresholdWhenStung = 130.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 74.0f;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoSpine03");
    this->GeneralSettings.MaxPouncers = 3;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -35.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 500.0f;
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
    this->FoodType = ETIFoodType::Psittacosaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->AutosaveRate = 99.08139f;  // UHT_WARN: differs in the --compare-jmap dump (there: 111.95227): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 12.0f;
    this->MaxAbilityCharges = 2;
    this->bIndividualChargeRegeneration = true;
    this->AbilityChargeRechargeRate = 10.0f;
    this->CameraZoomInDistance = 70.0f;
    this->LeftRightOffsetAmount = 35.0f;
    this->MaxCameraDistance = 100.0f;
    this->CameraOffsetZ = 55.0f;
    this->HatchlingGrowthTimeMinutes = 18.0f;
    this->JuvenileGrowthTimeMinutes = 22.0f;
    this->SubadultGrowthTimeMinutes = 22.0f;
    this->JuvenileMorphTarget = TEXT("Psittacosaurus_Juvenile_Morph");
    this->BiteTraceStartBone = TEXT("DinoSpine04");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceTimes.Add(0.36f);
    this->EggClutchSize = 8;
    this->EggType = ETIEggType::HerbivoreSmall;
    this->Burrow = nullptr;
    this->bIsInBurrow = false;
    this->bIsEnteringBurrow = false;
    this->BurrowClass = nullptr;
    this->AnimatedBurrowClass = nullptr;
    this->DigInMontage = nullptr;
    this->DigOutMontage = nullptr;
    this->EnterBurrowMontage = nullptr;
    this->MaxSpawnAttempts = 20;
    this->CurrentAttempt = 0;
    this->RandomBurrowCount = 0;
    this->bShouldSpawnBurrow = true;
}

void ATIPsittacosaurus::SpawnBurrow() {
}

void ATIPsittacosaurus::SetIsEnteringBurrow(bool bNewEnteringBurrow) {
}

void ATIPsittacosaurus::OnRep_SetIsEnteringBurrow() {
}

void ATIPsittacosaurus::OnRep_SetBurrow() {
}

void ATIPsittacosaurus::OnEnteredBurrow() {
}

bool ATIPsittacosaurus::IsPointValid(const FVector& Point) {
    return false;
}

bool ATIPsittacosaurus::GetIsInsideBurrow() {
    return false;
}

bool ATIPsittacosaurus::GetIsEnteringBurrow() {
    return false;
}

void ATIPsittacosaurus::ExitBurrow() {
}

bool ATIPsittacosaurus::DigBurrow() {
    return false;
}

void ATIPsittacosaurus::AttemptSpawn() {
}

void ATIPsittacosaurus::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIPsittacosaurus, Burrow);
    DOREPLIFETIME(ATIPsittacosaurus, bIsEnteringBurrow);
}

