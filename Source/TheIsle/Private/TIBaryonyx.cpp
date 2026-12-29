#include "TIBaryonyx.h"
#include "TIClawMark.h"
#include "TIDivingDinosaurMovementComponent.h"
#include "Net/UnrealNetwork.h"

ATIBaryonyx::ATIBaryonyx(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIDivingDinosaurMovementComponent>(TEXT("CharMoveComp"))) {
    SetNetCullDistanceSquared(1.849e+09f);
    this->DefaultNetCullDistance = 1.849e+09f;
    this->GeneralSettings.ClassName = TEXT("Baryonyx");
    this->GeneralSettings.bCanDive = true;
    this->GeneralSettings.bCanSeeUnderwater = true;
    this->GeneralSettings.bCanEatRotten = true;
    this->GeneralSettings.bCanRestInWater = true;
    this->GeneralSettings.WeightThresholdWhenStung = 325.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 420.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 325.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 1.0f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 4;
    this->GeneralSettings.MaxGroupSize = 4;
    this->GeneralSettings.MeshLocationZ = -140.0f;
    this->GeneralSettings.WaterHeightOffSet = 70.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.85f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1100.0f;
    this->SecondaryCooldown = 1.0f;
    this->AbilitiesTimesData.EatingLoopTime = 1.5f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.0f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.3f;
    this->AbilitiesTimesData.WallowEndEventTime = 2.0f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 1.25f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 7.0f;
    this->AbilitiesTimesData.SwallowStartTime = 1.5f;
    this->AbilitiesTimesData.LayEggStartTime = 1.4f;
    this->AbilitiesTimesData.LayEggTime = 1.776f;
    this->AbilitiesTimesData.LayEggEndTime = 1.8f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.9f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.0f;
    this->AbilitiesTimesData.BegConsume = 3.5f;
    this->AbilitiesTimesData.ThrowCorpseTime = 1.1f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Deinosuchus);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Beipiaosaurus);
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::EliteFish);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Psittacosaurus);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::SchoolingFish);
    this->CarbSources.Add(ETIFoodType::Stegosaurus);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->WaterWalkingDistance = 80.0f;
    this->SwimmingFloorProximityInterpolationSpeed = 10.0f;
    this->FoodType = ETIFoodType::Baryonyx;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.BodyFractureHealthPercentage = 0.1f;
    this->OxygenHeartbeatFast = 0.1f;
    this->OxygenHeartbeatSlow = 0.25f;
    this->AutosaveRate = 101.17435f;  // UHT_WARN: differs in the --compare-jmap dump (there: 75.174416): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 30.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 55.0f;
    this->CameraRestingOffsetZ = -75.0f;
    this->CameraRestingOffsetInterpSpeed = 150.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 600.0f;
    this->CameraOffsetZ = 50.0f;
    this->CameraZoomedInForward = 200.0f;
    this->CameraZoomedInUp = 50.0f;
    this->HatchlingGrowthTimeMinutes = 35.0f;
    this->JuvenileGrowthTimeMinutes = 60.0f;
    this->SubadultGrowthTimeMinutes = 140.0f;
    this->AdultGrowthTimeMinutes = 160.0f;
    this->JuvenileMorphTarget = TEXT("Baryonyx_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Baryonyx_Elder_Master");
    this->BiteTraceStartBone = TEXT("DinoSpine04");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.25f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceTimes.Add(0.31f);
    this->BiteTraceTimes.Add(0.36f);
    this->BiteTraceTimes.Add(0.42f);
    this->BiteTraceLength = 150.0f;
    this->BiteTraceSphereRadius = 60.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::CarnivoreMedium;
    this->ClawSharpness = 0.0f;
    this->ClawMarkClass = ATIClawMark::StaticClass();
    this->MaxClawMarks = 5;
    this->ClawMarkLifeSeconds = 3600.0f;
    this->ClawMarkFadeSeconds = 60.0f;
    this->SharpeningTreeTraceDistance = 150.0f;
    this->SharpeningTreeKeywords.Add(TEXT("Kapok"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Adult_01"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Adult_02"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Elder_01"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Elder_02"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Fallen_01"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Juvenile_01"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_Juvenile_02"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_SubAdult_01"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_Redwood_SubAdult_02"));
    this->SharpeningTreeMeshNames.Add(TEXT("SM_AcaciaKoa_Grasslands"));
    this->ClawDullTickInterval = 1.0f;
}

float ATIBaryonyx::GetClawSharpness() const {
    return 0;
}

void ATIBaryonyx::ClientPerformCounter_Implementation(float AttackYaw) {
}

void ATIBaryonyx::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIBaryonyx, ClawSharpness);
}

