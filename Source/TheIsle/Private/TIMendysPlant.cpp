#include "TIMendysPlant.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

ATIMendysPlant::ATIMendysPlant(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    SetRootComponent(this->DefaultSceneRoot);
    this->PrimaryActorTick.bCanEverTick = true;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->TreatmentRadius = 600.0f;
    this->ActivationSeconds = 30.0f;
    this->FirstTendrilSeconds = 10.0f;
    this->NextTendrilSeconds = 60.0f;
    this->MaxTendrils = 3;
    this->SpeedPenaltyPerTendril = 0.2f;
    this->HealRatePercentPerSecondPerTendril = 0.005f;
    this->TreatmentRampSeconds = 60.0f;
    this->HealingCapacity = 1000.0f;
    this->WarningHealedAmount = 800.0f;
    this->BudgetWindowSeconds = 300.0f;
    this->BudgetMaxHealthFraction = 0.5f;
    this->BudgetMissingHealthFraction = 0.9f;
    this->BleedRelief = 0.25f;
    this->BloodDrainPerSecondPerTendril = 1.0f;
    this->MaxVitality = 100.0f;
    this->RecoveryWaitSeconds = 10.0f;
    this->RecoverySeconds = 60.0f;
    this->ReferenceWeightClass = nullptr;
    this->TendrilPinWeightFraction = 0.17f;
    this->TendrilSeverRadius = 150.0f;
    this->PinReleaseRecoverySeconds = 1.6f;
    this->FeedingRadius = 600.0f;
    this->FeedFoodValuePerSecond = 20.0f;
    this->FoodValuePerCormModule = 100.0f;
    this->CormModuleClass = nullptr;
    this->MaxCormModules = 5;
    this->CormWitherSeconds = 3600.0f;
    this->CormRingMinRadius = 200.0f;
    this->CormRingMaxRadius = 600.0f;
    this->CormMinSpacing = 150.0f;
    this->CormMaxSlopeDegrees = 15.0f;
    this->CormClearanceRadius = 100.0f;
    this->CormSpawnAttempts = 12;
    this->UpdateInterval = 0.2f;
    this->MendysState = EMendysState::Ready;
    this->TendrilTarget = nullptr;
    this->bBlossomsRed = false;
    this->FeedingCorpse = nullptr;
}

bool ATIMendysPlant::SeverTendrilNearLocation(const FVector& HitLocation) {
    return false;
}

void ATIMendysPlant::OnRep_TendrilSockets() {
}

void ATIMendysPlant::OnRep_MendysState() {
}

void ATIMendysPlant::OnRep_FeedingCorpse() {
}

void ATIMendysPlant::OnRep_BlossomsRed() {
}

bool ATIMendysPlant::IsPinningTarget() const {
    return false;
}

ATICharacterBase* ATIMendysPlant::GetTendrilTarget() const {
    return nullptr;
}

TArray<FName> ATIMendysPlant::GetTendrilSockets() const {
    return {};
}

int32 ATIMendysPlant::GetTendrilCount() const {
    return 0;
}

EMendysState ATIMendysPlant::GetMendysState() const {
    return {};
}

float ATIMendysPlant::GetHealedThisCycle() const {
    return 0;
}

ATICharacterBase* ATIMendysPlant::GetFeedingCorpse() const {
    return nullptr;
}

void ATIMendysPlant::BreakTendril(int32 TendrilIndex) {
}

bool ATIMendysPlant::AreBlossomsRed() const {
    return false;
}

void ATIMendysPlant::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIMendysPlant, MendysState);
    DOREPLIFETIME(ATIMendysPlant, TendrilTarget);
    DOREPLIFETIME(ATIMendysPlant, TendrilSockets);
    DOREPLIFETIME(ATIMendysPlant, bBlossomsRed);
    DOREPLIFETIME(ATIMendysPlant, FeedingCorpse);
}

