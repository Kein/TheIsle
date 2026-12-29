#include "TIGallimimus.h"
#include "Components/SceneComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

ATIGallimimus::ATIGallimimus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GrabHandLocation = CreateDefaultSubobject<USceneComponent>(TEXT("GrabHandLocation"));
    SetNetCullDistanceSquared(2.025e+09f);
    this->GeneralSettings.ClassName = TEXT("Gallimimus");
    this->GeneralSettings.DietType = EDietType::DT_Omnivore;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.bCanEatCorpses = false;
    this->GeneralSettings.WeightThresholdWhenStung = 120.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 200.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 110.0f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoPelvis");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -89.0f;
    this->GeneralSettings.WaterHeightOffSet = 40.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 4.0f;
    this->AttackCooldown = 0.25f;
    this->AbilitiesTimesData.EatingLoopTime = 4.2f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.4f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.85f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 2.7f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.25f;
    this->AbilitiesTimesData.SwallowStartTime = 0.9f;
    this->AbilitiesTimesData.LayEggStartTime = 3.3f;
    this->AbilitiesTimesData.LayEggTime = 4.5f;
    this->AbilitiesTimesData.LayEggEndTime = 1.6f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.7f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.9f;
    this->AbilitiesTimesData.BegEnterTime = 0.25f;
    this->AbilitiesTimesData.BegConsume = 2.8f;
    this->AbilitiesTimesData.BegEndTime = 0.25f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Compsognathus);
    this->ProteinSources.Add(ETIFoodType::Sumac);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Pumpkin);
    this->LipidSources.Add(ETIFoodType::SunchokeRoots);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Mango);
    this->FoodType = ETIFoodType::Gallimimus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->AutosaveRate = 67.0809f;  // UHT_WARN: differs in the --compare-jmap dump (there: 94.3315): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 35.0f;
    this->CameraRestingOffsetInterpSpeed = 50.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 420.0f;
    this->CameraOffsetZ = 50.0f;
    this->CameraZoomedInForward = 110.0f;
    this->CameraZoomedInUp = 90.0f;
    this->bReplicateCameraZoom = true;
    this->JuvenileGrowthTimeMinutes = 80.0f;
    this->SubadultGrowthTimeMinutes = 110.0f;
    this->AdultGrowthTimeMinutes = 120.0f;
    this->JuvenileMorphTarget = TEXT("Gallimimus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Gallimimus_Elder_Master");
    this->BiteTraceStartBone = TEXT("DinoSpine06");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceTimes.Add(0.36f);
    this->BiteTraceLength = 150.0f;
    this->BiteTraceSphereRadius = 45.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::HerbivoreSmall;
    this->bPickUpWithHands = false;
    this->AIPairSpawnChance = 0.25f;
    this->AIHerdSpawnChance = 0.65f;
    this->AIHerdSpawnMinSize = 4;
    this->AIHerdSpawnMaxSize = 7;
    this->DietSprintSpeed = 0.0f;
    this->MobilizeBoost = 400.0f;
    this->MobilizeDuration = 3.0f;
    this->MobilizeCooldownDuration = 3.0f;
    this->bIsMobilized = false;
    this->bIsMobilizeOnCooldown = false;
    this->ForagingSpotMinRange = 3000.0f;
    this->ForagingSpotMaxRange = 6000.0f;
    this->ForagingSpotSpawnRate = 60.0f;
    this->ForagingSpotSpawnTime = -60.0f;
    this->bIsSpawningSpot = false;
    this->ForagingSpot = nullptr;
    this->GrabHandLocation->SetupAttachment(GetMesh(), TEXT("PickUpHandSocket"));
}

void ATIGallimimus::UpdateSpeeds() {
}

void ATIGallimimus::TrySpawnForagingSpot() {
}

void ATIGallimimus::StopMobilize() {
}

void ATIGallimimus::SpawnForagingSpot(FVector Location) {
}

void ATIGallimimus::SetIsPickUpWithHands(bool bNewPickUpWithHands) {
}

void ATIGallimimus::SetForagingSpot(AActor* NewForagingSpot) {
}

TSoftClassPtr<AActor> ATIGallimimus::GetForagingSpotClass() {
    return {};
}

AActor* ATIGallimimus::GetForagingSpot() {
    return nullptr;
}

float ATIGallimimus::GetFlockingMultiplier(float BaseSpeed, float LeaderSpeed, float NutrientCount) {
    return 0;
}

float ATIGallimimus::GetAIPairSpawnChance() const {
    return 0;
}

int32 ATIGallimimus::GetAIHerdSpawnMinSize() const {
    return 0;
}

int32 ATIGallimimus::GetAIHerdSpawnMaxSize() const {
    return 0;
}

float ATIGallimimus::GetAIHerdSpawnChance() const {
    return 0;
}

void ATIGallimimus::EndMobilizeCooldown() {
}

void ATIGallimimus::DestroyForagingSpot() {
}

void ATIGallimimus::ClientMobilize_Implementation() {
}
bool ATIGallimimus::ClientMobilize_Validate() {
    return true;
}

void ATIGallimimus::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIGallimimus, bPickUpWithHands);
    DOREPLIFETIME(ATIGallimimus, DietSprintSpeed);
    DOREPLIFETIME(ATIGallimimus, ForagingSpot);
}

