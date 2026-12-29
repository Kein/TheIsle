#include "TIDilophosaurus.h"
#include "Net/UnrealNetwork.h"

ATIDilophosaurus::ATIDilophosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(2.025e+09f);
    this->GeneralSettings.ClassName = TEXT("Dilophosaurus");
    this->GeneralSettings.WeightThresholdWhenStung = 190.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 310.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 190.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.45f;
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 4;
    this->GeneralSettings.MeshLocationZ = -99.0f;
    this->GeneralSettings.WaterHeightOffSet = 50.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.65f;
    this->GeneralSettings.CorpseDisableComponentRadius = 900.0f;
    this->AttackCooldown = 0.1f;
    this->AbilitiesTimesData.EatingLoopTime = 3.33f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.0f;
    this->AbilitiesTimesData.WakeUpEventTime = 0.85f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.4f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 1.5f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 12.0f;
    this->AbilitiesTimesData.LayEggStartTime = 1.9f;
    this->AbilitiesTimesData.EggBreakTime = 1.3f;
    this->AbilitiesTimesData.HatchEndTime = 7.0f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.0f;
    this->AbilitiesTimesData.BegEnterTime = 2.0f;
    this->AbilitiesTimesData.BegConsume = 3.8f;
    this->AbilitiesTimesData.ThrowCorpseTime = 1.9f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Carnotaurus);
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Hypsilophodon);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Goat);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Ceratosaurus);
    this->CarbSources.Add(ETIFoodType::Herrerasaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->FoodType = ETIFoodType::Dilophosaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->AutosaveRate = 93.17239f;  // UHT_WARN: differs in the --compare-jmap dump (there: 115.17502): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 25.0f;
    this->MaxAbilityCharges = 3;
    this->AbilityChargeRechargeRate = 10.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 45.0f;
    this->CameraRestingOffsetZ = -50.0f;
    this->CameraRestingOffsetInterpSpeed = 100.0f;
    this->MinCameraDistance = 0.0f;
    this->CameraOffsetZ = 80.0f;
    this->CameraZoomedInForward = 190.0f;
    this->CameraZoomedInUp = 90.0f;
    this->HatchlingGrowthTimeMinutes = 20.0f;
    this->JuvenileGrowthTimeMinutes = 60.0f;
    this->SubadultGrowthTimeMinutes = 120.0f;
    this->AdultGrowthTimeMinutes = 160.0f;
    this->JuvenileMorphTarget = TEXT("Dilophosaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Dilophosaurus_Elder_Morph");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.23f);
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceSphereRadius = 50.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::CarnivoreMedium;
    this->bUsesAggressiveLocomotion = false;
    this->NumberOfHallucinatedTargets = 0;
}

void ATIDilophosaurus::VerifyTargetsConditions() {
}

bool ATIDilophosaurus::HaveAllucinationTargets() const {
    return false;
}

bool ATIDilophosaurus::GetUsesAggressiveLocomotion() {
    return false;
}

TSet<ATICharacterBase*> ATIDilophosaurus::GetHallucinatedTargets() {
    return {};
}

void ATIDilophosaurus::AddHallucinationTarget(ATICharacterBase* NewTarget) {
}

void ATIDilophosaurus::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIDilophosaurus, bUsesAggressiveLocomotion);
    DOREPLIFETIME(ATIDilophosaurus, NumberOfHallucinatedTargets);
}

