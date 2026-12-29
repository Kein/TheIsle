#include "TIBeipiaosaurus.h"
#include "TIDivingDinosaurMovementComponent.h"

ATIBeipiaosaurus::ATIBeipiaosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIDivingDinosaurMovementComponent>(TEXT("CharMoveComp"))) {
    SetNetCullDistanceSquared(784000000.0f);
    this->DefaultNetCullDistance = 784000000.0f;
    this->GeneralSettings.ClassName = TEXT("Beipiaosaurus");
    this->GeneralSettings.CharacterType = ECharacterType::ET_Amphibious;
    this->GeneralSettings.DietType = EDietType::DT_Omnivore;
    this->GeneralSettings.bCanDive = true;
    this->GeneralSettings.bPickUpSpecialCase = true;
    this->GeneralSettings.bCanSeeUnderwater = true;
    this->GeneralSettings.bCanWallow = false;
    this->GeneralSettings.bCanEatCorpses = false;
    this->GeneralSettings.bIsInfertileWhenElder = false;
    this->GeneralSettings.AdultDietWeightThreshold = 30.0f;
    this->GeneralSettings.PickableScaleDivider = 450.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.75f;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoSpine03");
    this->GeneralSettings.MaxPouncers = 3;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -60.0f;
    this->GeneralSettings.WaterHeightOffSet = 20.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 1.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 2.0f;
    this->GeneralSettings.CorpseDisableComponentRadius = 400.0f;
    this->GeneralSettings.BaseBleedResist = 0.5f;
    this->AttackCooldown = 0.25f;
    this->AbilitiesTimesData.EatingLoopTime = 4.25f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.55f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.75f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.2f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.7f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 3.75f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.15f;
    this->AbilitiesTimesData.SwallowStartTime = 1.0f;
    this->AbilitiesTimesData.LayEggStartTime = 1.8f;
    this->AbilitiesTimesData.LayEggTime = 3.6f;
    this->AbilitiesTimesData.LayEggEndTime = 1.2f;
    this->AbilitiesTimesData.EggBreakTime = 0.85f;
    this->AbilitiesTimesData.HatchEndTime = 4.5f;
    this->AbilitiesTimesData.HatchStandEndTime = 0.0f;
    this->AbilitiesTimesData.BegEnterTime = 0.9f;
    this->AbilitiesTimesData.BegEndTime = 0.6f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::RadishFlower);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::SunchokeRoots);
    this->LipidSources.Add(ETIFoodType::WildPotatoVine);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::SchoolingFish);
    this->FoodType = ETIFoodType::Beipiaosaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->OxygenHeartbeatFast = 0.1f;
    this->OxygenHeartbeatSlow = 0.25f;
    this->AutosaveRate = 67.14866f;  // UHT_WARN: differs in the --compare-jmap dump (there: 116.052124): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 10.0f;
    this->CameraZoomInDistance = 100.0f;
    this->CameraRestingOffsetInterpSpeed = 50.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 240.0f;
    this->CameraOffsetZ = 40.0f;
    this->CameraZoomedInForward = 30.0f;
    this->CameraZoomedInUp = 60.0f;
    this->EligiblePrimeElderData.bPrimeCondition10 = true;
    this->HatchlingGrowthTimeMinutes = 20.0f;
    this->JuvenileGrowthTimeMinutes = 40.0f;
    this->SubadultGrowthTimeMinutes = 70.0f;
    this->AdultGrowthTimeMinutes = 90.0f;
    this->JuvenileMorphTarget = TEXT("Beipiaosaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Beipiaosaurus_Elder_Master");
    this->FemaleMorphTarget = TEXT("Beipiaosaurus_Female_Morph");
    this->bHasUnderwaterVocals = true;
    this->BiteTraceStartBone = TEXT("DinoSpine04");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.09f);
    this->BiteTraceTimes.Add(0.15f);
    this->BiteTraceLength = 70.0f;
    this->BiteTraceSphereRadius = 20.0f;
    this->EggClutchSize = 8;
    this->EggType = ETIEggType::HerbivoreSmall;
    this->ClawAttackIndex = 0;
    this->ForagingSpotClass = nullptr;
    this->ForagingSpotMinRange = 1000.0f;
    this->ForagingSpotMaxRange = 3000.0f;
    this->ForagingSpotSpawnRate = 60.0f;
    this->ForagingSpotSpawnTime = -60.0f;
    this->ForagingSpot = nullptr;
}

TSubclassOf<AActor> ATIBeipiaosaurus::GetForagingSpotClass() {
    return {};
}

void ATIBeipiaosaurus::DestroyForagingSpot() {
}

