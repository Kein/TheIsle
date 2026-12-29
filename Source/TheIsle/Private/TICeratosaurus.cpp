#include "TICeratosaurus.h"
#include "Net/UnrealNetwork.h"

ATICeratosaurus::ATICeratosaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(1.764e+09f);
    this->DefaultNetCullDistance = 1.764e+09f;
    this->GeneralSettings.ClassName = TEXT("Ceratosaurus");
    this->GeneralSettings.bIsCannibal = true;
    this->GeneralSettings.bCanEatRotten = true;
    this->GeneralSettings.bCanEatBones = true;
    this->GeneralSettings.bCanNaturallyVomit = false;
    this->GeneralSettings.WeightThresholdWhenStung = 325.0f;
    this->GeneralSettings.WeightThresholdWhenSwarmed = 440.0f;
    this->GeneralSettings.AdultDietWeightThreshold = 325.0f;
    this->GeneralSettings.CarryCorpseThreshold = 4.0f;
    this->GeneralSettings.PickUpActionMontageDelay = 0.65f;
    this->GeneralSettings.DeathRefBoneName = TEXT("DinoRef");
    this->GeneralSettings.MaxPouncers = 5;
    this->GeneralSettings.MeshLocationZ = -99.0f;
    this->GeneralSettings.WaterHeightOffSet = 50.0f;
    this->GeneralSettings.StomachValuePercent = 0.33f;
    this->GeneralSettings.CarbProportion = 1.0f;
    this->GeneralSettings.ProteinProportion = 0.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->GeneralSettings.HeadTrackingLerpSpeed = 1.25f;
    this->GeneralSettings.CorpseDisableComponentRadius = 1000.0f;
    this->GeneralSettings.BaseBleedResist = 0.6f;
    this->AttackCooldown = 0.25f;
    this->AbilitiesTimesData.DrinkLoopTime = 3.0f;
    this->AbilitiesTimesData.EatRemoveStartTagTime = 0.6f;
    this->AbilitiesTimesData.WakeUpEventTime = 1.6f;
    this->AbilitiesTimesData.WallowEndEventTime = 1.25f;
    this->AbilitiesTimesData.WallowRemoveStartTagTime = 1.5f;
    this->AbilitiesTimesData.WallowInsertInterruptBlockTagTime = 13.0f;
    this->AbilitiesTimesData.SwallowStartTime = 1.6f;
    this->AbilitiesTimesData.LayEggStartTime = 2.4f;
    this->AbilitiesTimesData.LayEggTime = 2.0f;
    this->AbilitiesTimesData.LayEggEndTime = 2.75f;
    this->AbilitiesTimesData.EggBreakTime = 0.01f;
    this->AbilitiesTimesData.HatchEndTime = 1.4f;
    this->AbilitiesTimesData.HatchStandEndTime = 2.0f;
    this->AbilitiesTimesData.BegEnterTime = 0.5f;
    this->AbilitiesTimesData.BegConsume = 2.2f;
    this->AbilitiesTimesData.BegEndTime = 0.9f;
    this->AbilitiesTimesData.ThrowCorpseTime = 0.8f;
    this->ProteinSources.Reset();
    this->ProteinSources.Add(ETIFoodType::Carnotaurus);
    this->ProteinSources.Add(ETIFoodType::Deer);
    this->ProteinSources.Add(ETIFoodType::Deinosuchus);
    this->ProteinSources.Add(ETIFoodType::Diabloceratops);
    this->ProteinSources.Add(ETIFoodType::Heart);
    this->ProteinSources.Add(ETIFoodType::Omniraptor);
    this->ProteinSources.Add(ETIFoodType::Stomach);
    this->LipidSources.Reset();
    this->LipidSources.Add(ETIFoodType::Beipiaosaurus);
    this->LipidSources.Add(ETIFoodType::Dilophosaurus);
    this->LipidSources.Add(ETIFoodType::Goat);
    this->LipidSources.Add(ETIFoodType::Intestines);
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
    this->FoodType = ETIFoodType::Ceratosaurus;
    this->FractureSettings.FractureDamageMultiplier = 0.0f;
    this->FractureSettings.HeadFractureHealthPercentage = 0.15f;
    this->FractureSettings.BodyFractureHealthPercentage = 0.2f;
    this->FractureSettings.LegsFractureHealthPercentage = 0.1f;
    this->AutosaveRate = 102.90659f;  // UHT_WARN: differs in the --compare-jmap dump (there: 63.958862): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CollidersSphereRadius = 30.0f;
    this->CameraZoomInDistance = 120.0f;
    this->LeftRightOffsetAmount = 45.0f;
    this->CameraRestingOffsetZ = -50.0f;
    this->CameraRestingOffsetInterpSpeed = 100.0f;
    this->MinCameraDistance = 0.0f;
    this->MaxCameraDistance = 550.0f;
    this->CameraOffsetZ = 60.0f;
    this->CameraZoomedInForward = 210.0f;
    this->CameraZoomedInUp = 40.0f;
    this->HatchlingGrowthTimeMinutes = 30.0f;
    this->JuvenileGrowthTimeMinutes = 60.0f;
    this->SubadultGrowthTimeMinutes = 120.0f;
    this->AdultGrowthTimeMinutes = 150.0f;
    this->JuvenileMorphTarget = TEXT("Ceratosaurus_Juvenile_Morph");
    this->ElderMorphTarget = TEXT("Ceratosaurus_Elder_Master");
    this->BiteTraceTimes.Reset();
    this->BiteTraceTimes.Add(0.18f);
    this->BiteTraceTimes.Add(0.24f);
    this->BiteTraceLength = 80.0f;
    this->BiteTraceSphereRadius = 60.0f;
    this->EggClutchSize = 4;
    this->EggType = ETIEggType::CarnivoreLarge;
    this->CorpseScentRangeMultiplier = 3.0f;
    this->ChuffingDamageTakenMultiplier = 1.0f;
    this->MouthOpenTime = 0.0f;
    this->MouthOpenDurationOnBite = 0.0f;
    this->BacterialBite = 0.0f;
    this->BacterialBiteCost = 0.1f;
    this->ChuffCheckActivationDelay = 0.5f;
    this->ChuffCheckDeactivationDelay = 5.0f;
    this->ChuffBodyCheckDistance = 2000.0f;
    this->ChuffAroundBodyCheckDistance = 1000.0f;
    this->ChuffMinimumCorpseUndisturbedTime = 15.0f;
    this->ChuffDefenseBuffDuration = 30.0f;
    this->bIsChuffDefenseBuffActive = false;
    this->ManualVomitCooldownTime = 60.0f;
    this->MinSecondsBetweenCorpseRots = 5.0f;
}

void ATICeratosaurus::UpdateSpeeds() {
}

void ATICeratosaurus::TryToChuff() {
}

void ATICeratosaurus::StartIsInMainCooldown() {
}

void ATICeratosaurus::SetMouthOpenDurationOnBite(float Duration) {
}

void ATICeratosaurus::SetMouthOpen(bool bIsOpen) {
}

void ATICeratosaurus::SetIsChuffing(bool bNewIschuffing) {
}

void ATICeratosaurus::ServerTryToApplyBacterialBite_Implementation(ATICharacterBase* Target, float MouthOpenDuration) {
}
bool ATICeratosaurus::ServerTryToApplyBacterialBite_Validate(ATICharacterBase* Target, float MouthOpenDuration) {
    return true;
}

void ATICeratosaurus::SendToServerCorpseInfo_Implementation(ATICharacterBase* TargetActor) {
}
bool ATICeratosaurus::SendToServerCorpseInfo_Validate(ATICharacterBase* TargetActor) {
    return true;
}

void ATICeratosaurus::ResetIsInMainCooldown() {
}

void ATICeratosaurus::ResertVomitStageStacks() {
}

bool ATICeratosaurus::IsMouthOpen() {
    return false;
}

bool ATICeratosaurus::IsInMainVomitCooldown() {
    return false;
}

void ATICeratosaurus::IncreaseAndStartVomitStageStacks() {
}

int32 ATICeratosaurus::GetVomitStackValue() {
    return 0;
}

float ATICeratosaurus::GetMouthOpenTime() {
    return 0;
}

float ATICeratosaurus::GetMouthOpenDurationOnBite() {
    return 0;
}

void ATICeratosaurus::DeactivateDefenseBuff() {
}

bool ATICeratosaurus::ConsumeBacterialBite() {
    return false;
}

void ATICeratosaurus::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATICeratosaurus, BacterialBite);
    DOREPLIFETIME(ATICeratosaurus, bIsChuffDefenseBuffActive);
}

