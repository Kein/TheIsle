#include "TISpawnBound.h"
#include "Components/BoxComponent.h"

ATISpawnBound::ATISpawnBound(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpawnZoneArea = CreateDefaultSubobject<UBoxComponent>(TEXT("SpawnZone"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
}

