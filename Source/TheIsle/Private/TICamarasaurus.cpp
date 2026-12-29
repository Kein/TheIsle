#include "TICamarasaurus.h"
#include "Components/SceneComponent.h"
#include "Components/SkeletalMeshComponent.h"

ATICamarasaurus::ATICamarasaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ImpaleLocation = CreateDefaultSubobject<USceneComponent>(TEXT("ImpaleLocation"));
    SetNetCullDistanceSquared(3.025e+09f);
    this->DefaultNetCullDistance = 3.025e+09f;
    this->GeneralSettings.ClassName = TEXT("Camarasaurus");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.bIsQuadruped = true;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.bCanImpale = true;
    this->GeneralSettings.WeightThresholdWhenStung = 600.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 1000.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 450.0f;
    this->GeneralSettings.PickableScaleDivider = 395.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 3.2f;
    this->GeneralSettings.BodyMaterialIndex = 1;
    this->GeneralSettings.EyeMaterialIndex = 0;
    this->GeneralSettings.MaxPouncers = 6;
    this->GeneralSettings.MeshLocationZ = -119.0f;
    this->GeneralSettings.WaterHeightOffSet = 50.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.5f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1250.0f;
    this->AttackCooldown = 0.25f;
    this->SecondaryCooldown = 3.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.85f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.9f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 2.45f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 13.4f;
    this->AbilitiesTimesData.SwallowStartTime = 1.5f;
    this->AbilitiesTimesData.LayEggStartTime = 3.1f;
    this->AbilitiesTimesData.LayEggTime = 2.4f;
    this->AbilitiesTimesData.LayEggEndTime = 3.1f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 1.6f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.7f;
    this->AbilitiesTimesData.BegEnterTime = 0.2f;
    this->AbilitiesTimesData.BegConsume = 5.6f;
    this->AbilitiesTimesData.BegEndTime = 0.2f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Sumac);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Pumpkin);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Marigold);
    this->TerrainPitchLimit_Forward = 40.0f;
    this->TerrainPitchLimit_Backward = 40.0f;
    this->FoodType = ETIFoodType::Camarasaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.15f;
    this->AutosaveRate = 97.71905f;  // UHT_WARN: differs in the --compare-jmap dump (there: 114.08368): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 35.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 75.0f;
    this->CameraRestingOffsetZ = -100.0f;
    this->CameraRestingOffsetInterpSpeed = 200.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 850.0f;
    this->CameraOffsetZ = 140.0f;
    this->CameraZoomedInForward = 250.0f;
    this->CameraZoomedInUp = -110.0f;
    this->HatchlingGrowthTimeMinutes = 45.0f;
    this->JuvenileGrowthTimeMinutes = 230.0f;
    this->SubadultGrowthTimeMinutes = 380.0f;
    this->AdultGrowthTimeMinutes = 420.0f;
    this->JuvenileMorphTarget = TEXT("Camarasaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Camarasaurus_Elder_Master");
    this->FemaleMorphTarget = TEXT("Camarasaurus_Female_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.12f);
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceLength = 150.0f;
    this->BiteTraceSphereRadius = 60.0f;
    this->EggClutchSize = 5;
    this->EggType = ETIEggType::HerbivoreLarge;
    this->bSpawnNearAbundantFood = true;
    this->TailChargeStartDuration = 0.5f;
    this->TailChargeEndDuration = 1.0f;
    this->ImpaleLocation->SetupAttachment(GetMesh(), TEXT("PickUpSocketTail"));
}

