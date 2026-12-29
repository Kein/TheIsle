#include "TIWater.h"

ATIWater::ATIWater(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bStartWithTickEnabled = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = true;
    this->InteractableType = EInteractableType::IT_Drinkable;
    this->bIsDrinkable = true;
    this->WaterBodyType = EWaterBodies::EW_River;
    this->bIsCinematic = false;
    this->bCanSpawnAI = true;
    this->RiverScale = 0.0f;
    this->SurfaceTileComponent = nullptr;
    this->SurfacePartialTileCount = 0;
    this->SurfaceTilesBuildHash = 0;
    this->WaterSurface = FVector(0.0, 0.0, 0.0);
    this->MaxFishLimit = 30;
    this->MaxFishSchoolLimit = 20;
    this->MaxAmbientFishLimit = 96;
    this->LastCharacterSpawnAttemptTime = 0.0f;
    this->LastAmbientFishSpawnTime = 0.0f;
    this->LastFishSchoolSpawnTime = -1.0f;
    this->bCompletedFishNavTask = false;
    this->bVisualizeFishNavigation = false;
    this->FishNavigationVisualizationCellSize = 2000.0f;
    this->FishNavigationVisualizationLineThickness = 12.0f;
}

void ATIWater::SetWaterBounds(FVector Bounds) {
}

void ATIWater::SetupWaterSurface() {
}

void ATIWater::RefreshSurfaceTiles() {
}

void ATIWater::RebuildSurfaceTiles() {
}

void ATIWater::RebuildRiverSurfaceFades() {
}

void ATIWater::OnNavigationTaskCompleted() {
}

bool ATIWater::IsDeepWater(const FVector& WorldPos, float DepthThreshold) const {
    return false;
}

FVector ATIWater::GetWaterBounds() const {
    return {};
}

FVector ATIWater::GetRandomSpawnPointClosestToVector(FVector PointToSpawnCloseTo, float Distance) {
    return {};
}

FVector ATIWater::GetRandomSpawnPoint() {
    return {};
}

void ATIWater::GenerateNavigationPoints(bool bIsBackgroundThread) {
}

bool ATIWater::FindPointNear(const FVector& Query, float MaxDist, float MinDepth, FVector& OutPoint) const {
    return false;
}

void ATIWater::ClearSurfaceTiles() {
}

void ATIWater::CleanNavigation() {
}

void ATIWater::BakeNavigation(bool bForce) {
}

