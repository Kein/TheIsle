#pragma once
#include "CoreMinimal.h"
#include "Camera/PlayerCameraManager.h"
#include "TIPlayerCameraManager.generated.h"

UCLASS(NonTransient, Config=Game)
class THEISLE_API ATIPlayerCameraManager : public APlayerCameraManager {
    GENERATED_BODY()
public:
    ATIPlayerCameraManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    bool IsReplayPostProcessSettingsEnabled() const;
    
    UFUNCTION(BlueprintPure)
    bool IsReplayPhysicalCameraSettingsEnabled() const;
    
    UFUNCTION(BlueprintPure)
    bool HasReplayPostProcessScalarOverridesInCameraCache() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayVignetteIntensity() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayVfxBlendableWeightInCameraCache() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayMotionBlurAmount() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayLensFlareIntensity() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayFilmGrainIntensity() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayExposureBias() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayChromaticAberration() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayCameraVfxEffectsEnabled() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayCameraManualFocusDistance() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayCameraFocalLength() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayCameraAperture() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayBodycamBlendableWeightInCameraCache() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayBloomIntensity() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayBaseBodycamEffectsEnabled() const;
    
};
