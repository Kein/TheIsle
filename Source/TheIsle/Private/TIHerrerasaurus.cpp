#include "TIHerrerasaurus.h"

ATIHerrerasaurus::ATIHerrerasaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(1.024e+09f);
    this->DefaultNetCullDistance = 1.024e+09f;
    this->GeneralSettings.ClassName = TEXT("Herrerasaurus");
    this->GeneralSettings.bCanDive = true;
    this->GeneralSettings.bCanSeeUnderwater = true;
    this->GeneralSettings.WeightThresholdWhenStung = 50.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 80.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 50.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.45f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MaxGroupSize = 10;
    this->GeneralSettings.MeshLocationZ = -59.0f;
    this->GeneralSettings.WaterHeightOffSet = 30.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 6.5f;
    this->GeneralSettings.CorpseDisableComponentRadius = 500.0f;
    this->AttackCooldown = 0.1f;
    this->AbilitiesTimesData.EatingLoopTime = 3.33f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.0f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.4f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 8.5f;
    this->AbilitiesTimesData.SwallowStartTime = 2.0f;
    this->AbilitiesTimesData.LayEggStartTime = 1.9f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 1.6f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.8f;
    this->AbilitiesTimesData.BegEnterTime = 2.0f;
    this->AbilitiesTimesData.BegConsume = 3.8f;
    this->AbilitiesTimesData.ThrowCorpseTime = 0.84f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Bullfrog);
    this->ProteinSources.Add(ETIFoodType::Chicken);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Hypsilophodon);
    this->ProteinSources.Add(ETIFoodType::Omniraptor);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Beipiaosaurus);
    this->LipidSources.Add(ETIFoodType::Dryosaurus);
    this->LipidSources.Add(ETIFoodType::Gallimimus);
    this->LipidSources.Add(ETIFoodType::Goat);
    this->LipidSources.Add(ETIFoodType::Intestines);
    this->LipidSources.Add(ETIFoodType::Pteranodon);
    this->LipidSources.Add(ETIFoodType::Seaturtle);
    this->LipidSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Reset();
    this->CarbSources.Add(ETIFoodType::Boar);
    this->CarbSources.Add(ETIFoodType::Bones);
    this->CarbSources.Add(ETIFoodType::Crab);
    this->CarbSources.Add(ETIFoodType::Kentrosaurus);
    this->CarbSources.Add(ETIFoodType::Lungs);
    this->CarbSources.Add(ETIFoodType::Pachycephalosaurus);
    this->CarbSources.Add(ETIFoodType::SchoolingFish);
    this->CarbSources.Add(ETIFoodType::Stomach);
    this->CarbSources.Add(ETIFoodType::Tenontosaurus);
    this->FallDamageRatio = 0.9f;
    this->FallDamageMult = 0.38f;
    this->FoodType = ETIFoodType::Herrerasaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->OxygenHeartbeatFast = 0.1f;
    this->OxygenHeartbeatSlow = 0.5f;
    this->AutosaveRate = 99.91089f;  // UHT_WARN: differs in the --compare-jmap dump (there: 117.24052): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 13.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 45.0f;
    this->CameraRestingOffsetInterpSpeed = 50.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 400.0f;
    this->CameraOffsetZ = 50.0f;
    this->CameraZoomedInForward = 100.0f;
    this->CameraZoomedInUp = 20.0f;
    this->HatchlingGrowthTimeMinutes = 25.0f;
    this->JuvenileGrowthTimeMinutes = 50.0f;
    this->SubadultGrowthTimeMinutes = 110.0f;
    this->AdultGrowthTimeMinutes = 140.0f;
    this->JuvenileMorphTarget = TEXT("Herrerasaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Herrerasaurus_Elder_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.12f);
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceLength = 75.0f;
    this->BiteTraceSphereRadius = 35.0f;
    this->EggClutchSize = 6;
    this->EggType = ETIEggType::CarnivoreMedium;
    this->UnderwaterFogClarity = 0.98f;
    this->bIsDropAttacking = false;
    this->DropAttackVelocityZ = 0.0f;
}

void ATIHerrerasaurus::SetDropAttackVelocityZ(float NewDropAttackVelocityZ) {
}

void ATIHerrerasaurus::SetDropAttacking_Implementation(bool bAttacking) {
}

void ATIHerrerasaurus::KnockdownTarget_Implementation(UTICharacterMovementComponentBase* MovementComponent, const float Distance, FVector LaunchDirection, bool bLaunch) {
}
bool ATIHerrerasaurus::KnockdownTarget_Validate(UTICharacterMovementComponentBase* MovementComponent, const float Distance, FVector LaunchDirection, bool bLaunch) {
    return true;
}

float ATIHerrerasaurus::GetDropAttackVelocityZ() {
    return 0;
}

void ATIHerrerasaurus::EnableSignalGlow_Implementation(bool bEnable) {
}

void ATIHerrerasaurus::PerformWalkingJump() {
}

FVector ATIHerrerasaurus::GetJumpVelocityVector() const {
    return {};
}

