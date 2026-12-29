#include "TIPlayerCameraManager.h"

ATIPlayerCameraManager::ATIPlayerCameraManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseClientSideCameraUpdates = false;
}

bool ATIPlayerCameraManager::IsReplayPostProcessSettingsEnabled() const {
    return false;
}

bool ATIPlayerCameraManager::IsReplayPhysicalCameraSettingsEnabled() const {
    return false;
}

bool ATIPlayerCameraManager::HasReplayPostProcessScalarOverridesInCameraCache() const {
    return false;
}

float ATIPlayerCameraManager::GetReplayVignetteIntensity() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayVfxBlendableWeightInCameraCache() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayMotionBlurAmount() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayLensFlareIntensity() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayFilmGrainIntensity() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayExposureBias() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayChromaticAberration() const {
    return 0;
}

bool ATIPlayerCameraManager::GetReplayCameraVfxEffectsEnabled() const {
    return false;
}

float ATIPlayerCameraManager::GetReplayCameraManualFocusDistance() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayCameraFocalLength() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayCameraAperture() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayBodycamBlendableWeightInCameraCache() const {
    return 0;
}

float ATIPlayerCameraManager::GetReplayBloomIntensity() const {
    return 0;
}

bool ATIPlayerCameraManager::GetReplayBaseBodycamEffectsEnabled() const {
    return false;
}

