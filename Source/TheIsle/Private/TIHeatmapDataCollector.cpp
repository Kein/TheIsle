#include "TIHeatmapDataCollector.h"

ATIHeatmapDataCollector::ATIHeatmapDataCollector(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->CollectionRate = 60.0f;
    this->GameMode = nullptr;
}

void ATIHeatmapDataCollector::SendNewHeatmapData(const FString& ContentJsonString) {
}

void ATIHeatmapDataCollector::CollectHeatmapData() {
}

