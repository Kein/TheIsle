#include "TIRuntimeBiteGoreProfile.h"

FTIRuntimeBiteGoreProfile::FTIRuntimeBiteGoreProfile() {
    this->MinimumDamageFraction = 0.0f;
    this->BaseRadius = 18.0f;
    this->MinimumRadius = 8.0f;
    this->MaximumRadius = 55.0f;
    this->DamageRadiusScale = 0.0f;
    this->CavityDepth = 8.0f;
    this->CavityWallSharpness = 0.78f;
    this->CavityChunkiness = 0.18f;
    this->SurfaceOffset = 1.25f;
    this->EdgeRoughness = 0.16f;
    this->BiteAspectRatio = 0.72f;
    this->BiteToothCount = 5;
    this->BiteToothDepth = 0.16f;
    this->BiteJaggedness = 0.065f;
    this->BiteVolumeDepthRatio = 0.58f;
    this->CutoutSurfaceDepthRatio = 0.22f;
    this->MorphRefreshThreshold = 0.01f;
    this->RadialSegments = 40;
    this->MeatFlapCount = 5;
    this->ChunkRadiusMultiplier = 0.75f;
    this->ChunkEjectionSpeed = 500.0f;
    this->ChunkLifetime = 8.0f;
    this->bEnableHealing = true;
    this->HealingDelay = 20.0f;
    this->HealingDuration = 120.0f;
    this->HealedRadiusFraction = 0.35f;
    this->HealedDepthFraction = 0.12f;
    this->HealingMaterialBlendSteps = 24;
}

