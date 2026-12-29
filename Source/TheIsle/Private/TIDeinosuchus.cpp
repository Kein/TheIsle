#include "TIDeinosuchus.h"
#include "Components/SceneComponent.h"
#include "TIAIDeinosuchus.h"
#include "Components/SkeletalMeshComponent.h"

ATIDeinosuchus::ATIDeinosuchus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LungeDragLocation = CreateDefaultSubobject<USceneComponent>(TEXT("LungeDragLocation"));
    SetNetCullDistanceSquared(2.5e+09f);
    this->AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
    this->AIControllerClass = ATIAIDeinosuchus::StaticClass();
    this->DefaultNetCullDistance = 2.5e+09f;
    this->GeneralSettings.ClassName = TEXT("Deinosuchus");
    this->GeneralSettings.CharacterType = ECharacterType::ET_Amphibious;
    this->GeneralSettings.bIsQuadruped = true;
    this->GeneralSettings.bCanDive = true;
    this->GeneralSettings.bCanSeeUnderwater = true;
    this->GeneralSettings.bCanWallow = false;
    this->GeneralSettings.bIsCannibal = true;
    this->GeneralSettings.bCanEatRotten = true;
    this->GeneralSettings.bCanEatBones = true;
    this->GeneralSettings.bCanNaturallyVomit = false;
    this->GeneralSettings.bCanEatAsHatchling = true;
    this->GeneralSettings.bUseMontageBlend = true;
    this->GeneralSettings.WeightThresholdWhenStung = 1.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 2.0f;
    this->GeneralSettings.CarryCorpseThreshold = 4.0f;
    this->GeneralSettings.PickableScaleDivider = 175.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.55f;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoSpine04");
    this->GeneralSettings.MaxPouncers = 6;
    this->GeneralSettings.MaxGroupSize = 2;
    this->GeneralSettings.MeshLocationZ = -60.0f;
    this->GeneralSettings.WaterHeightOffSet = 30.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1300.0f;
    this->GeneralSettings.BaseBleedResist = 0.5f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.6f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.85f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.7f;
    this->AbilitiesTimesData.WallowEndEventTime = 3.0f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 0.9f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.25f;
    this->AbilitiesTimesData.LayEggStartTime = 0.05f;
    this->AbilitiesTimesData.LayEggTime = 6.4f;
    this->AbilitiesTimesData.LayEggEndTime = 0.05f;
    this->AbilitiesTimesData.EggBreakTime = 0.1f;
    this->AbilitiesTimesData.HatchStandEndTime = 4.7f;
    this->AbilitiesTimesData.ThrowCorpseTime = 0.8f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bones);
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Carnotaurus);
    this->ProteinSources.Add(ETIFoodType::Deinosuchus);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Omniraptor);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->ProteinSources.Add(ETIFoodType::Troodon);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Beipiaosaurus);
    this->LipidSources.Add(ETIFoodType::Bones);
    this->LipidSources.Add(ETIFoodType::EliteFish);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Ceratosaurus);
    this->CarbSources.Add(ETIFoodType::Kentrosaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::Stegosaurus);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->DiveThresholdModifier = 20.0f;
    this->bEnableTerrainAlignmentUnderwater = true;
    this->TerrainPitchLimit_Forward = 40.0f;
    this->TerrainPitchLimit_Backward = 40.0f;
    this->TerrainRollLimit = 40.0f;
    this->FoodType = ETIFoodType::Deinosuchus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.1f;
    this->OxygenHeartbeatFast = 0.02f;
    this->OxygenHeartbeatSlow = 0.06f;
    this->AutosaveRate = 108.56838f;  // UHT_WARN: differs in the --compare-jmap dump (there: 62.94992): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 32.0f;
    this->CameraZoomInDistance = 150.0f;
    this->LeftRightOffsetAmount = 75.0f;
    this->CameraRestingOffsetZ = 0.0f;
    this->CameraRestingOffsetInterpSpeed = -0.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 770.0f;
    this->CameraOffsetZ = 80.0f;
    this->CameraZoomedInForward = 250.0f;
    this->EligiblePrimeElderData.bPrimeCondition10 = true;
    this->HatchlingGrowthTimeMinutes = 33.0f;
    this->JuvenileGrowthTimeMinutes = 200.0f;
    this->SubadultGrowthTimeMinutes = 500.0f;
    this->AdultGrowthTimeMinutes = 650.0f;
    this->JuvenileMorphTarget = TEXT("Deinosuchus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Deinosuchus_Elder_Master");
    this->BiteTraceStartBone = TEXT("DinoSpine04");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceLength = 200.0f;
    this->BiteTraceSphereRadius = 50.0f;
    this->BiteTraceDownwardsAngleLimit = 20.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::CarnivoreLarge;
    this->FullRangeParticleSystem = nullptr;
    this->FullRangeSound = nullptr;
    this->RippleEffectRadius = 300.0f;
    this->RippleParticles = nullptr;
    this->MovingOffsetZ = 50.0f;
    this->MovingOffsetInterpSpeed = 100.0f;
    this->CurrentMovingOffsetZ = 0.0f;
    this->LungeDragLocation->SetupAttachment(GetMesh(), TEXT("PickUpSocket"));
}

void ATIDeinosuchus::PerformFullRangeSenseEffectServer_Implementation(const float WaterSurfaceZ) {
}
bool ATIDeinosuchus::PerformFullRangeSenseEffectServer_Validate(const float WaterSurfaceZ) {
    return true;
}

void ATIDeinosuchus::PerformFullRangeSenseEffectMulticast_Implementation(const float WaterSurfaceZ) {
}
bool ATIDeinosuchus::PerformFullRangeSenseEffectMulticast_Validate(const float WaterSurfaceZ) {
    return true;
}

