#include "TIAIWorldSpawner.h"
#include "Net/UnrealNetwork.h"

ATIAIWorldSpawner::ATIAIWorldSpawner(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->GameMode = nullptr;
    this->LoadedDefaultScavengerClass = nullptr;
    this->DefaultScavengerMinGroupSize = 5;
    this->DefaultScavengerMaxGroupSize = 6;
    this->DefaultScavengerSpawnRadius = 1200.0f;
    this->DefaultScavengerSpawnHeightTolerance = 120.0f;
    this->AIPteroHarassEvent = nullptr;
    this->CharacterTickerPlayersPerTick = 4;
    this->CharacterTickerTimeBudgetMs = 2.0f;
    this->bDebugAmbientFishSpawnLocations = false;
    this->AmbientFishSpawnDebugDuration = 20.0f;
    this->AmbientFishSpawnDebugRadius = 175.0f;
    this->bDebugAmbientFishVerbose = false;
    this->AmbientFishVerboseDebugCooldown = 2.0f;
    this->CurrentWaterForFishNav = nullptr;
    this->bHasGeneratedFishNav = false;
    this->ActorPoolManager = nullptr;
    this->GlobalAISpawnLimit = 0;
    this->MinimumWorldSpawnDistanceFromPlayers = 3000.0f;
    this->bEnableDebugWallsOnZones = false;
    this->MaxFishSchoolsPerPlayer = 1;
    this->FishSchoolSpawnCooldown = 5.0f;
    this->MaxAmbientFishPerPlayer = 12;
    this->AmbientFishSoftLimitPerWater = 28;
    this->AmbientFishSpawnAttemptsPerPlayer = 3;
    this->AmbientFishSpawnCooldown = 0.0f;
    this->AmbientFishShoreDistance = 2500.0f;
    this->AmbientFishShoreHeight = 5000.0f;
    this->AmbientFishMinSpawnDistance = 3000.0f;
    this->AmbientFishSpawnRadius = 7000.0f;
    this->AmbientFishHiddenSpawnSearchRadius = 1250.0f;
    this->AmbientFishHiddenSpawnForwardDot = 0.0f;
    this->AmbientFishMinSeparationDistance = 120.0f;
}

void ATIAIWorldSpawner::UpdateDisallowedClasses(TArray<FString> DisallowedAIClasses) {
}

void ATIAIWorldSpawner::UpdateDietInfo() {
}

bool ATIAIWorldSpawner::TrySpawnWaterEvent(ATICharacterBase* Character) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnWaterCharacter(TSubclassOf<ATICharacterBase> ChosenCharacterClass, ATIWater* Water, FVector CharLocation) {
    return false;
}

void ATIAIWorldSpawner::TrySpawnScavengerOnCarcass() {
}

bool ATIAIWorldSpawner::TrySpawnGenericEvent(ATICharacterBase* Character) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnClassSpecificEvent(ATICharacterBase* Character) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnCharacter(TSubclassOf<ATICharacterBase> ChosenCharacterClass, FVector OriginLocation) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnBeachAnimal(TSubclassOf<ATICharacterBase> ChosenCharacterClass, ATIWater* BeachSpline, FVector Origin) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnAmbientLearningDinosaur(ATICharacterBase* PlayerCharacter) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnAmbientLandAnimal(ATICharacterBase* PlayerCharacter, ATIWater* NearbyFreshWater) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnAmbientDryosaurus(ATICharacterBase* PlayerCharacter) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnAmbientBird(ATICharacterBase* PlayerCharacter) {
    return false;
}

bool ATIAIWorldSpawner::TrySpawnAmbientAerialAnimal(ATICharacterBase* PlayerCharacter, ATIWater* NearbyFreshWater) {
    return false;
}

void ATIAIWorldSpawner::SendDebugMessage_Implementation(const FString& DebugMessage) {
}

void ATIAIWorldSpawner::ReturnActorToPool(AActor* Actor) {
}

void ATIAIWorldSpawner::RemoveCharacter(AActor* Actor) {
}

void ATIAIWorldSpawner::OnZoneSpawnedCharacter(ATICharacterBase* Character) {
}

void ATIAIWorldSpawner::MulticastDrawAmbientFishSpawnDebug_Implementation(const FVector& SpawnPoint, const FVector& FocusLocation, float Duration, float Radius, const FString& WaterName) {
}

ATIWater* ATIAIWorldSpawner::HasWaterBodyNear(FVector Origin, float Distance) {
    return nullptr;
}

TArray<ATIAIZoneManager*> ATIAIWorldSpawner::GetAIZones() {
    return {};
}

void ATIAIWorldSpawner::ForceSpawnScavengers() {
}

bool ATIAIWorldSpawner::FindRandomPointOnLandscape(FVector Origin, float Distance, FVector& OutPoint) {
    return false;
}

void ATIAIWorldSpawner::EventTicker() {
}

void ATIAIWorldSpawner::EnableAIEvents() {
}

void ATIAIWorldSpawner::EnableAICharacters() {
}

void ATIAIWorldSpawner::DisableAIEvents() {
}

void ATIAIWorldSpawner::DisableAICharacters() {
}

void ATIAIWorldSpawner::CharacterTicker() {
}

void ATIAIWorldSpawner::AdjustAIDensity(float NewAIDensity) {
}

void ATIAIWorldSpawner::AddScavengerCarcass(ATICharacterBase* Carcass) {
}

void ATIAIWorldSpawner::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIAIWorldSpawner, CurrentSpawnerName);
}

