#include "TIAIZoneManager.h"
#include "Components/SplineComponent.h"
#include "Components/SceneComponent.h"

ATIAIZoneManager::ATIAIZoneManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ZoneBoundarySpline = CreateDefaultSubobject<USplineComponent>(TEXT("ZoneBoundarySpline"));
    this->bIsEnabled = false;
    this->bOnlyForCarnivoreHatchlings = false;
    this->SkyActor = nullptr;
    this->WeatherActor = nullptr;
    this->GameMode = nullptr;
    this->WorldSpawner = nullptr;
    this->ActorPoolManager = nullptr;
    this->LastChosenPlayer = nullptr;
    this->TimeToSpawnInterval = 0.0f;
    this->bDynamicSpawning = false;
    this->bDrawDebug = false;
    this->DebugLineThickness = 0.0f;
    this->DebugLineColor = FColor(0, 0, 0, 0);
    this->FlushDebugLinesOnMove = false;
    this->ZoneBoundarySpline->SetupAttachment(GetRootComponent());
}

void ATIAIZoneManager::WipedAI() {
}

void ATIAIZoneManager::UpdateDisallowedClasses(TArray<FString> DisallowedAIClasses) {
}

void ATIAIZoneManager::StopSpawning() {
}

void ATIAIZoneManager::StartSpawnSequence() {
}

void ATIAIZoneManager::SpawnNewCharacterTimer() {
}

void ATIAIZoneManager::SpawnNewCharacter(bool bIsForced) {
}

bool ATIAIZoneManager::SpawnCharacter(const int32& SpawnConfigIndex, bool bIsForced) {
    return false;
}

void ATIAIZoneManager::ServerNewCharacter() {
}

bool ATIAIZoneManager::IsPointInZone(const FVector& Point) const {
    return false;
}

bool ATIAIZoneManager::HasPlayerNearby(FVector Location, float Distance, bool bShouldCheckDirection) {
    return false;
}

bool ATIAIZoneManager::HasAINearPlayer(ATICharacterBase* Player, TArray<AActor*> TypeToCheck) {
    return false;
}

FVector ATIAIZoneManager::GetRandomPointInZone() const {
    return {};
}

int32 ATIAIZoneManager::FindSpawnConfig() {
    return 0;
}

ATICharacterBase* ATIAIZoneManager::FindPlayerInsideZone() {
    return nullptr;
}

void ATIAIZoneManager::Cleanup() {
}

bool ATIAIZoneManager::CheckAreaForAI(FVector Location) {
    return false;
}

void ATIAIZoneManager::AdjustAIDensity(float NewAIDensity) {
}

