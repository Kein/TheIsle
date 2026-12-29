#include "TIRuntimeGoreSurfaceAnchor.h"

FTIRuntimeGoreSurfaceAnchor::FTIRuntimeGoreSurfaceAnchor() {
    this->ReferencePosition = FVector(0.0, 0.0, 0.0);
    this->ReferenceNormal = FVector(0.0, 0.0, 1.0);
    this->ReferenceTangent = FVector(1.0, 0.0, 0.0);
    this->BarycentricCoordinates = FVector(1.0, 0.0, 0.0);
    this->TriangleSourceVertexIndices = FIntVector(-1, -1, -1);
    this->bFlipTriangleNormal = false;
    this->CavityInwardOffset = 1.25f;
    this->ConformingCavityDepth = 0.0f;
    this->ConformingCavityFaceting = 0.82f;
    this->CavityWallExponent = 0.38f;
    this->CavityChunkiness = 0.18f;
    this->InitialCutoutRadius = 1.0f;
    this->InitialReferenceCutoutRadius = 1.0f;
    this->WoundAgeSeconds = 0.0f;
    this->HealingAlpha = 0.0f;
    this->HealingMaterialSeed = 0;
    this->LastHealingMaterialStep = -1;
    this->bHasGoreMaterialSection = false;
    this->bHasScarMaterialSection = false;
    this->bStoppedHealingBloodDrip = false;
    this->bLoggedHealingComplete = false;
    this->SurfaceSeal = nullptr;
    this->GoreMaterial = nullptr;
    this->HealedScarMaterial = nullptr;
    this->Cavity = nullptr;
    this->BloodDrip = nullptr;
}

