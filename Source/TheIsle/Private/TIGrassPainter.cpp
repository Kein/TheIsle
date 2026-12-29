#include "TIGrassPainter.h"

ATIGrassPainter::ATIGrassPainter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->GrassPaintMaterialInstance = nullptr;
    this->GrassPaintPreviousLocation = FVector2D(0.0, 0.0);
    this->GrassPaintCanvas = nullptr;
    this->SharedGrassPaintDynamicRenderTarget = nullptr;
    this->bHasGrassInteractionEnabled = true;
    this->GrassPaintRenderTargetSize = 1024.0f;
    this->MinGrassPaintDistance = -100000.0f;
    this->MaxGrassPaintDistance = 100000.0f;
}

