#include "TIOceanPlane.h"
#include "Components/StaticMeshComponent.h"

ATIOceanPlane::ATIOceanPlane(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OceanPlane = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("OceanPlane"));
    this->WaterBodyType = EWaterBodies::EW_Ocean;
    this->CharOwner = nullptr;
}

