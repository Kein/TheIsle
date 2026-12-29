#include "TIWaterTileInclusionVolume.h"
#include "Components/BoxComponent.h"

ATIWaterTileInclusionVolume::ATIWaterTileInclusionVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InclusionBox = CreateDefaultSubobject<UBoxComponent>(TEXT("InclusionBox"));
    SetRootComponent(this->InclusionBox);
    this->bEnabled = true;
}

