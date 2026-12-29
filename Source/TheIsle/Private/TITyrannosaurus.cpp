#include "TITyrannosaurus.h"
#include "TIChargingDinosaurMovementComponent.h"

ATITyrannosaurus::ATITyrannosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIChargingDinosaurMovementComponent>(TEXT("CharMoveComp"))) {
    SetNetCullDistanceSquared(3.6e+09f);
    this->DefaultNetCullDistance = 3.6e+09f;
    this->GeneralSettings.ClassName = TEXT("Tyrannosaurus");
    this->GeneralSettings.bUseMontageBlend = true;
    this->GeneralSettings.bCanUseApexAmbush = true;
    this->GeneralSettings.WeightThresholdWhenStung = 200.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 300.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 200.0f;
    this->GeneralSettings.PickableScaleDivider = 395.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 1.0f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 6;
    this->GeneralSettings.MaxGroupSize = 2;
    this->GeneralSettings.MeshLocationZ = -200.0f;
    this->GeneralSettings.WaterHeightOffSet = 99.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 1.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1300.0f;
    this->AbilitiesTimesData.EatingLoopTime = 3.66f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.3f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.3f;
    this->AbilitiesTimesData.WakeUpEventTime = 3.5f;
    this->AbilitiesTimesData.WallowEndEventTime = 3.0f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 2.85f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 17.0f;
    this->AbilitiesTimesData.SwallowStartTime = 1.8f;
    this->AbilitiesTimesData.LayEggStartTime = 2.5f;
    this->AbilitiesTimesData.LayEggTime = 4.0f;
    this->AbilitiesTimesData.LayEggEndTime = 4.0f;
    this->AbilitiesTimesData.HatchEndTime = 1.7f;
    this->AbilitiesTimesData.HatchStandEndTime = 3.2f;
    this->AbilitiesTimesData.BegEnterTime = 0.25f;
    this->AbilitiesTimesData.BegEndTime = 0.7f;
    this->AbilitiesTimesData.ThrowCorpseTime = 1.6f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Hypsilophodon);
    this->ProteinSources.Add(ETIFoodType::Rabbit);
    this->ProteinSources.Add(ETIFoodType::Triceratops);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Beipiaosaurus);
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Goat);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Psittacosaurus);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Kentrosaurus);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::Stegosaurus);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->FoodType = ETIFoodType::Tyrannosaurus;
    this->FractureSettings.FractureDamageMultiplier = 1.0f;
    this->AutosaveRate = 116.2444f;  // UHT_WARN: differs in the --compare-jmap dump (there: 89.913025): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 50.0f;
    this->CameraZoomInDistance = 150.0f;
    this->LeftRightOffsetAmount = 100.0f;
    this->CameraRestingOffsetZ = -100.0f;
    this->CameraRestingOffsetInterpSpeed = 200.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 1000.0f;
    this->CameraOffsetZ = 150.0f;
    this->CameraZoomedInForward = 320.0f;
    this->CameraZoomedInUp = 120.0f;
    this->bHasSubadultStage = true;
    this->HatchlingGrowthTimeMinutes = 70.0f;
    this->JuvenileGrowthTimeMinutes = 613.0f;
    this->SubadultGrowthTimeMinutes = 840.0f;
    this->AdultGrowthTimeMinutes = 610.0f;
    this->HatchlingMorphTarget = TEXT("Tyrannosaurus_Hatchling_Morph");
    this->JuvenileMorphTarget = TEXT("Tyrannosaurus_Juvenile_Morph");
    this->SubadultMorphTarget = TEXT("Tyrannosaurus_SubAdult_Morph");
    this->ElderMorphTarget = TEXT("Tyrannosaurus_Elder_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceTimes.Add(0.36f);
    this->BiteTraceTimes.Add(0.42f);
    this->BiteTraceTimes.Add(0.48f);
    this->BiteTraceLength = 300.0f;
    this->BiteTraceSphereRadius = 80.0f;
    this->EggClutchSize = 5;
    this->EggType = ETIEggType::CarnivoreLarge;
}

void ATITyrannosaurus::ServerSendCrushReleaseEvent_Implementation() {
}
bool ATITyrannosaurus::ServerSendCrushReleaseEvent_Validate() {
    return true;
}

