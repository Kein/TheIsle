#include "TIHypsilophodon.h"
#include "TIHypsilophodonMovementComponent.h"

ATIHypsilophodon::ATIHypsilophodon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIHypsilophodonMovementComponent>(TEXT("CharMoveComp"))) {
    SetNetCullDistanceSquared(324000000.0f);
    this->DefaultNetCullDistance = 324000000.0f;
    this->GeneralSettings.ClassName = TEXT("Hypsilophodon");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.bPickUpSpecialCase = true;
    this->GeneralSettings.bCanGrazeAndMove = true;
    this->GeneralSettings.bIsInfertileWhenElder = false;
    this->GeneralSettings.AdultDietWeightThreshold = 10.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.25f;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoSpine03");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -29.0f;
    this->GeneralSettings.WaterHeightOffSet = 15.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 3.1f;
    this->GeneralSettings.CorpseDisableComponentRadius = 300.0f;
    this->AttackCooldown = 0.1f;
    this->AbilitiesTimesData.DrinkLoopTime = 2.1f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.75f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.5f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.7f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 3.75f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 6.15f;
    this->AbilitiesTimesData.SwallowStartTime = 0.45f;
    this->AbilitiesTimesData.LayEggStartTime = 1.6f;
    this->AbilitiesTimesData.LayEggTime = 2.0f;
    this->AbilitiesTimesData.LayEggEndTime = 1.7f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 0.3f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.0f;
    this->AbilitiesTimesData.BegEnterTime = 0.9f;
    this->AbilitiesTimesData.BegConsume = 0.6f;
    this->AbilitiesTimesData.BegEndTime = 0.6f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::ChanterelleMushroom);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::RadishRoot);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Mango);
    this->FallDamageRatio = 0.9f;
    this->FallDamageMult = 0.41f;
    this->FoodType = ETIFoodType::Hypsilophodon;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->AutosaveRate = 109.9472f;  // UHT_WARN: differs in the --compare-jmap dump (there: 69.21781): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 8.0f;
    this->CameraZoomInDistance = 50.0f;
    this->CameraRestingOffsetZ = -0.0f;
    this->CameraRestingOffsetInterpSpeed = 0.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 170.0f;
    this->CameraOffsetZ = 50.0f;
    this->CameraZoomedInForward = 40.0f;
    this->CameraZoomedInUp = 40.0f;
    this->EligiblePrimeElderData.bPrimeCondition10 = true;
    this->HatchlingGrowthTimeMinutes = 20.0f;
    this->JuvenileGrowthTimeMinutes = 20.0f;
    this->SubadultGrowthTimeMinutes = 30.0f;
    this->AdultGrowthTimeMinutes = 40.0f;
    this->JuvenileMorphTarget = TEXT("Hypsilophodon_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Hypsilophodon_Elder_Master");
    this->FemaleMorphTarget = TEXT("Hypsilophodon_Female_Morph");
    this->BiteTraceStartBone = TEXT("DinoSpine02");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceTimes.Add(0.3f);
    this->BiteTraceLength = 70.0f;
    this->BiteTraceSphereRadius = 20.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::HerbivoreSmall;
    this->BlindEffect = nullptr;
    this->BlindSound = nullptr;
}

void ATIHypsilophodon::ServerBlindTarget_Implementation(ATICharacterBase* Target, const FVector& HitImpact) {
}

void ATIHypsilophodon::MulticastBlindTarget_Implementation(ATICharacterBase* Target, const FVector& HitImpact) {
}

void ATIHypsilophodon::PerformWalkingJump() {
}

FVector ATIHypsilophodon::GetJumpVelocityVector() const {
    return {};
}

