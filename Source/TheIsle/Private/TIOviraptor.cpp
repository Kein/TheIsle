#include "TIOviraptor.h"
#include "Components/SceneComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

ATIOviraptor::ATIOviraptor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GrabHandLocation = CreateDefaultSubobject<USceneComponent>(TEXT("GrabHandLocation"));
    SetNetCullDistanceSquared(1.296e+09f);
    this->DefaultNetCullDistance = 1.296e+09f;
    this->GeneralSettings.ClassName = TEXT("Oviraptor");
    this->GeneralSettings.DietType = EDietType::DT_Omnivore;
    this->GeneralSettings.bCanEatEggs = true;
    this->GeneralSettings.WeightThresholdWhenStung = 60.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 65.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 66.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 1.35f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -81.0f;
    this->GeneralSettings.WaterHeightOffSet = 40.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 6.0f;
    this->SecondaryCooldown = 1.5f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.5f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.45f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 8.5f;
    this->AbilitiesTimesData.LayEggStartTime = 1.6f;
    this->AbilitiesTimesData.LayEggTime = 2.55f;
    this->AbilitiesTimesData.LayEggEndTime = 1.4f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.65f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.2f;
    this->AbilitiesTimesData.BegEnterTime = 0.45f;
    this->AbilitiesTimesData.BegConsume = 3.3f;
    this->AbilitiesTimesData.BegEndTime = 0.55f;
    this->AbilitiesTimesData.ThrowCorpseTime = 0.8f;
    this->EggCarryMinimumGrowthSmall = 0.25f;
    this->EggCarryMinimumGrowthMedium = 0.5f;
    this->EggCarryMinimumGrowthLarge = 0.75f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Compsognathus);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Eggs);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Rabbit);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Eggs);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Maiasaura);
    this->LipidSources.Add(ETIFoodType::Psittacosaurus);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Ceratosaurus);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Eggs);
    this->CarbSources.Add(ETIFoodType::Herrerasaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->FoodType = ETIFoodType::Oviraptor;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.15f;
    this->AutosaveRate = 76.93778f;  // UHT_WARN: differs in the --compare-jmap dump (there: 88.092896): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 25.0f;
    this->MaxAbilityCharges = 2;
    this->bIndividualChargeRegeneration = true;
    this->AbilityChargeRechargeRate = 10.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 45.0f;
    this->CameraRestingOffsetZ = -20.0f;
    this->CameraRestingOffsetInterpSpeed = 40.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 250.0f;
    this->CameraOffsetZ = 40.0f;
    this->CameraZoomedInForward = 75.0f;
    this->CameraZoomedInUp = 40.0f;
    this->HatchlingGrowthTimeMinutes = 25.0f;
    this->JuvenileGrowthTimeMinutes = 50.0f;
    this->SubadultGrowthTimeMinutes = 110.0f;
    this->AdultGrowthTimeMinutes = 120.0f;
    this->JuvenileMorphTarget = TEXT("Oviraptor_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Oviraptor_Elder_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.15f);
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.21f);
    this->BiteTraceLength = 75.0f;
    this->BiteTraceSphereRadius = 80.0f;
    this->HatchlingNutrientSourceGrowth = 0.5f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::HerbivoreSmall;
    this->NestScentRangeMultiplier = 3.0f;
    this->bPickUpWithHands = false;
    this->ForagingSpotMinRange = 3000.0f;
    this->ForagingSpotMaxRange = 6000.0f;
    this->ForagingSpotSpawnRate = 60.0f;
    this->ForagingSpotSpawnTime = -60.0f;
    this->bIsSpawningSpot = false;
    this->ForagingSpot = nullptr;
    this->GrabHandLocation->SetupAttachment(GetMesh(), TEXT("PickUpHandSocket"));
}

void ATIOviraptor::TrySpawnForagingSpot() {
}

void ATIOviraptor::SpawnForagingSpot(FVector Location) {
}

void ATIOviraptor::SetIsPickUpWithHands(bool bNewPickUpWithHands) {
}

void ATIOviraptor::SetForagingSpot(AActor* NewForagingSpot) {
}

TSoftClassPtr<AActor> ATIOviraptor::GetForagingSpotClass() {
    return {};
}

AActor* ATIOviraptor::GetForagingSpot() {
    return nullptr;
}

void ATIOviraptor::DestroyForagingSpot() {
}

void ATIOviraptor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIOviraptor, bPickUpWithHands);
    DOREPLIFETIME(ATIOviraptor, ForagingSpot);
}

