#include "TIOmniraptor.h"

ATIOmniraptor::ATIOmniraptor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(1.296e+09f);
    this->DefaultNetCullDistance = 1.296e+09f;
    this->GeneralSettings.ClassName = TEXT("Omniraptor");
    this->GeneralSettings.WeightThresholdWhenStung = 125.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 200.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 125.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.45f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 8;
    this->GeneralSettings.MeshLocationZ = -81.0f;
    this->GeneralSettings.WaterHeightOffSet = 50.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 6.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.5f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.45f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 8.5f;
    this->AbilitiesTimesData.LayEggStartTime = 1.9f;
    this->AbilitiesTimesData.EggBreakTime = 1.3f;
    this->AbilitiesTimesData.HatchEndTime = 7.0f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.0f;
    this->AbilitiesTimesData.BegEnterTime = 2.0f;
    this->AbilitiesTimesData.BegConsume = 3.8f;
    this->AbilitiesTimesData.BegEndTime = 2.6f;
    this->AbilitiesTimesData.ThrowCorpseTime = 0.8f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Carnotaurus);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Rabbit);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->ProteinSources.Add(ETIFoodType::Troodon);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Psittacosaurus);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Ceratosaurus);
    this->CarbSources.Add(ETIFoodType::Herrerasaurus);
    this->CarbSources.Add(ETIFoodType::Kentrosaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::Stegosaurus);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->FoodType = ETIFoodType::Omniraptor;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.15f;
    this->AutosaveRate = 84.48195f;  // UHT_WARN: differs in the --compare-jmap dump (there: 90.02106): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 25.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 45.0f;
    this->CameraRestingOffsetZ = -50.0f;
    this->CameraRestingOffsetInterpSpeed = 100.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 450.0f;
    this->CameraOffsetZ = 60.0f;
    this->CameraZoomedInForward = 150.0f;
    this->CameraZoomedInUp = 90.0f;
    this->HatchlingGrowthTimeMinutes = 25.0f;
    this->JuvenileGrowthTimeMinutes = 60.0f;
    this->SubadultGrowthTimeMinutes = 120.0f;
    this->AdultGrowthTimeMinutes = 150.0f;
    this->JuvenileMorphTarget = TEXT("Utahraptor_Juv_Morph");
    this->ElderMorphTarget = TEXT("Utahraptor_Elder_Morph");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceLength = 75.0f;
    this->BiteTraceSphereRadius = 80.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::CarnivoreMedium;
    this->AIPairSpawnChance = 0.55f;
    this->AIPairSpawnSize = 2;
}

int32 ATIOmniraptor::GetAIPairSpawnSize() const {
    return 0;
}

float ATIOmniraptor::GetAIPairSpawnChance() const {
    return 0;
}

