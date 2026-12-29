#include "TITroodon.h"
#include "Net/UnrealNetwork.h"

ATITroodon::ATITroodon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(625000000.0f);
    this->DefaultNetCullDistance = 625000000.0f;
    this->GeneralSettings.ClassName = TEXT("Troodon");
    this->GeneralSettings.bIsInfertileWhenElder = false;
    this->GeneralSettings.AdultDietWeightThreshold = 37.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.45f;
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -55.0f;
    this->GeneralSettings.WaterHeightOffSet = 20.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 450.0f;
    this->AbilitiesTimesData.EatingLoopTime = 3.3f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.5f;
    this->AbilitiesTimesData.WakeUpEventTime = 0.75f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.2f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 0.6f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.3f;
    this->AbilitiesTimesData.LayEggStartTime = 2.1f;
    this->AbilitiesTimesData.LayEggTime = 4.2f;
    this->AbilitiesTimesData.LayEggEndTime = 1.5f;
    this->AbilitiesTimesData.EggBreakTime = 1.0f;
    this->AbilitiesTimesData.HatchEndTime = 2.5f;
    this->AbilitiesTimesData.HatchStandEndTime = 0.0f;
    this->AbilitiesTimesData.BegEnterTime = 1.1f;
    this->AbilitiesTimesData.BegEndTime = 0.9f;
    this->AbilitiesTimesData.ThrowCorpseTime = 1.9f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Compsognathus);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Hypsilophodon);
    this->ProteinSources.Add(ETIFoodType::Rabbit);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::Goat);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Psittacosaurus);
    this->LipidSources.Add(ETIFoodType::Pteranodon);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Kentrosaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::Stegosaurus);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->FoodType = ETIFoodType::Troodon;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.15f;
    this->AutosaveRate = 72.5193f;  // UHT_WARN: differs in the --compare-jmap dump (there: 91.06662): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 10.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 30.0f;
    this->CameraRestingOffsetZ = -50.0f;
    this->CameraRestingOffsetInterpSpeed = 100.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 300.0f;
    this->CameraOffsetZ = 60.0f;
    this->CameraZoomedInForward = 50.0f;
    this->CameraZoomedInUp = 50.0f;
    this->EligiblePrimeElderData.bPrimeCondition10 = true;
    this->HatchlingGrowthTimeMinutes = 20.0f;
    this->JuvenileGrowthTimeMinutes = 40.0f;
    this->SubadultGrowthTimeMinutes = 60.0f;
    this->AdultGrowthTimeMinutes = 70.0f;
    this->JuvenileMorphTarget = TEXT("Troodon_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Troodon_Elder_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceLength = 75.0f;
    this->EggClutchSize = 5;
    this->bUsesAggressiveLocomotion = false;
    this->IdleOffsetZ = 40.0f;
    this->IdleOffsetInterpSpeed = 40.0f;
    this->CurrentIdleOffsetZ = 0.0f;
}

void ATITroodon::WaitAndSpawnVenomVocal(FGameplayTag VocalTag) {
}

void ATITroodon::StartUsingAggressiveLocomotion() {
}

void ATITroodon::SpawnVenomVocal(FGameplayTag VocalTag) {
}

void ATITroodon::ResetAggressiveLocomotion() {
}

bool ATITroodon::GetUsesAggressiveLocomotion() {
    return false;
}

void ATITroodon::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATITroodon, bUsesAggressiveLocomotion);
}

