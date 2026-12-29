#include "TIWaterSurfaceTileSettings.h"

FTIWaterSurfaceTileSettings::FTIWaterSurfaceTileSettings() {
    this->bEnabled = false;
    this->bCullAgainstLandscape = true;
    this->MinTileSize = 0.0f;
    this->MaxTileSize = 0.0f;
    this->SamplesPerTile = 10;
    this->LakeOwnershipHeightTolerance = 100.0f;
    this->OceanSurfaceOffset = -2.0f;
    this->RiverHeightTolerance = 1000.0f;
    this->RiverBlendHeightTolerance = 50.0f;
    this->RiverFadeLength = 5000.0f;
    this->RiverEdgeTileSize = 100.0f;
    this->RiverEdgeSurfaceOffset = -2.0f;
    this->TileMesh = FSoftObjectPath(TEXT("/Game/AquaticSurface/Surfaces/SM_Surface_1x1.SM_Surface_1x1"));
    this->TemplateComponentName = TEXT("PlaneOverWater");
}

