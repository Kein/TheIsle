#include "TIKentrosaurus.h"
#include "Components/SceneComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

ATIKentrosaurus::ATIKentrosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ImpaleLocation = CreateDefaultSubobject<USceneComponent>(TEXT("ImpaleLocation"));
    SetNetCullDistanceSquared(3.025e+09f);
    this->DefaultNetCullDistance = 3.025e+09f;
    this->GeneralSettings.ClassName = TEXT("Kentrosaurus");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.bIsQuadruped = true;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.bCanImpale = true;
    this->GeneralSettings.WeightThresholdWhenStung = 350.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 450.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 350.0f;
    this->GeneralSettings.PickableScaleDivider = 395.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 1.75f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 6;
    this->GeneralSettings.MeshLocationZ = -160.0f;
    this->GeneralSettings.WaterHeightOffSet = 50.0f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.5f;
    this->GeneralSettings.CrouchingStabilityMultiplier = 1.5f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1250.0f;
    this->AttackCooldown = 0.25f;
    this->SecondaryCooldown = 3.0f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.85f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 1.85f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.9f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 2.45f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 13.4f;
    this->AbilitiesTimesData.SwallowStartTime = 1.5f;
    this->AbilitiesTimesData.LayEggStartTime = 4.0f;
    this->AbilitiesTimesData.LayEggTime = 3.33f;
    this->AbilitiesTimesData.LayEggEndTime = 4.5f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.8f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.1f;
    this->AbilitiesTimesData.BegEnterTime = 0.8f;
    this->AbilitiesTimesData.BegConsume = 2.6f;
    this->AbilitiesTimesData.BegEndTime = 0.8f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Sumac);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Pumpkin);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Marigold);
    this->TerrainPitchLimit_Forward = 40.0f;
    this->TerrainPitchLimit_Backward = 40.0f;
    this->FoodType = ETIFoodType::Kentrosaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.15f;
    this->AutosaveRate = 99.50438f;  // UHT_WARN: differs in the --compare-jmap dump (there: 74.202095): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 35.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 75.0f;
    this->CameraRestingOffsetZ = -50.0f;
    this->CameraRestingOffsetInterpSpeed = 100.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 400.0f;
    this->CameraZoomedInForward = 100.0f;
    this->CameraZoomedInUp = -50.0f;
    this->HatchlingGrowthTimeMinutes = 33.0f;
    this->JuvenileGrowthTimeMinutes = 420.0f;
    this->SubadultGrowthTimeMinutes = 420.0f;
    this->JuvenileMorphTarget = TEXT("Kentrosaurus_Juvenile_Morph");
    this->FemaleMorphTarget = TEXT("Kentrosaurus_Female_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceLength = 150.0f;
    this->BiteTraceSphereRadius = 60.0f;
    this->EggClutchSize = 5;
    this->EggType = ETIEggType::HerbivoreMedium;
    this->TailChargeStartDuration = 1.0f;
    this->TailChargeEndDuration = 1.0f;
    this->bIsDefenseStanceActive = false;
    this->ImpaleLocation->SetupAttachment(GetMesh(), TEXT("PickUpSocketTail"));
}

void ATIKentrosaurus::SetIsDefenseStanceActive(bool NewState) {
}

void ATIKentrosaurus::OnRep_DefenseStanceChanged() {
}

bool ATIKentrosaurus::IsDefenseStanceActive() {
    return false;
}

void ATIKentrosaurus::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIKentrosaurus, bIsDefenseStanceActive);
}

