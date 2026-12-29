#include "TICarnotaurus.h"
#include "TIChargingDinosaurMovementComponent.h"

ATICarnotaurus::ATICarnotaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIChargingDinosaurMovementComponent>(TEXT("CharMoveComp"))) {
    SetNetCullDistanceSquared(1.849e+09f);
    this->DefaultNetCullDistance = 1.849e+09f;
    this->GeneralSettings.ClassName = TEXT("Carnotaurus");
    this->GeneralSettings.WeightThresholdWhenStung = 300.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 450.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 300.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.75f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoBase");
    this->GeneralSettings.MainTailBone = TEXT("DinoTail02");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 3;
    this->GeneralSettings.MeshLocationZ = -136.0f;
    this->GeneralSettings.WaterHeightOffSet = 70.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.85f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1100.0f;
    this->GeneralSettings.TrotBleedMulti = 1.25f;
    this->SecondaryCooldown = 1.0f;
    this->AbilitiesTimesData.EatingLoopTime = 3.5f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.75f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowEndEventTime = 2.75f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 1.75f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 12.0f;
    this->AbilitiesTimesData.SwallowStartTime = 2.0f;
    this->AbilitiesTimesData.LayEggStartTime = 2.6f;
    this->AbilitiesTimesData.LayEggTime = 2.2f;
    this->AbilitiesTimesData.LayEggEndTime = 1.5f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.9f;
    this->AbilitiesTimesData.HatchStandEndTime = 3.0f;
    this->AbilitiesTimesData.BegEnterTime = 2.0f;
    this->AbilitiesTimesData.BegConsume = 1.2f;
    this->AbilitiesTimesData.BegEndTime = 1.25f;
    this->AbilitiesTimesData.ThrowCorpseTime = 0.53f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Omniraptor);
    this->ProteinSources.Add(ETIFoodType::Rabbit);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->ProteinSources.Add(ETIFoodType::Troodon);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Goat);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Psittacosaurus);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Herrerasaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->FoodType = ETIFoodType::Carnotaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.BodyFractureHealthPercentage = 0.1f;
    this->AutosaveRate = 82.26081f;  // UHT_WARN: differs in the --compare-jmap dump (there: 84.5497): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 30.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 55.0f;
    this->CameraRestingOffsetZ = -75.0f;
    this->CameraRestingOffsetInterpSpeed = 150.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 650.0f;
    this->CameraOffsetZ = 100.0f;
    this->CameraZoomedInForward = 250.0f;
    this->CameraZoomedInUp = 70.0f;
    this->HatchlingGrowthTimeMinutes = 40.0f;
    this->JuvenileGrowthTimeMinutes = 90.0f;
    this->SubadultGrowthTimeMinutes = 120.0f;
    this->AdultGrowthTimeMinutes = 210.0f;
    this->JuvenileMorphTarget = TEXT("Carnotaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Carnotaurus_Elder_Master");
    this->BiteTraceStartBone = TEXT("DinoSpine04");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceTimes.Add(0.36f);
    this->BiteTraceLength = 150.0f;
    this->BiteTraceSphereRadius = 60.0f;
    this->EggClutchSize = 4;
    this->EggType = ETIEggType::CarnivoreLarge;
    this->ChargeStartTime = 0.0f;
}

void ATICarnotaurus::SetChargeStartTime(float NewChargeStartTime) {
}

float ATICarnotaurus::GetChargeStartTime() {
    return 0;
}

