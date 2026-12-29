#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Templates/SubclassOf.h"
#include "TIReplayEvent.h"
#include "TIReplayPlayerController.generated.h"

class AActor;
class UObject;
class UUserWidget;

UCLASS()
class THEISLE_API ATIReplayPlayerController : public APlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UUserWidget> ReplayClassHUD;
    
    UPROPERTY(BlueprintReadOnly, Instanced)
    UUserWidget* ReplayHUD;
    
    UPROPERTY(BlueprintReadOnly)
    float LastWaterVolumeImpactPoint;
    
    UPROPERTY(BlueprintReadOnly)
    FVector WaterSurfaceNormal;
    
    UPROPERTY(BlueprintReadOnly)
    AActor* TargetPawn;
    
private:
    UPROPERTY(Transient)
    UObject* ReplayWeatherPreset;
    
public:
    ATIReplayPlayerController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool SetReplayWeatherPresetByName(const FString& PresetName, float TransitionSeconds);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayWeatherPreset(UObject* WeatherPreset, float TransitionSeconds);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayTimeOfDayPaused(bool bPaused);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayTimeOfDay(float TimeOfDay, bool bPauseDayCycle);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayPostProcessSettings(float ChromaticAberration, float BloomIntensity, float LensFlareIntensity, float VignetteIntensity, float FilmGrainIntensity, float MotionBlurAmount);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayPostProcessEffectsEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayExposureBias(float ExposureBias);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayCameraSettings(float Aperture, float CurrentFocalLength, float ManualFocusDistance);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayCameraManualFocusDistance(float ManualFocusDistance);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayCameraFocalLength(float CurrentFocalLength);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayCameraEffectsEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayCameraAperture(float Aperture);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayBodycamEffectCategoriesEnabled(bool bBaseBodycamEnabled, bool bCameraVfxEnabled);
    
private:
    UFUNCTION(BlueprintCallable)
    void SetFocusedPlayer(AActor* Actor);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetCurrentReplayTimeToSeconds(float Seconds);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentReplayPlayRate(float PlayRate);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentReplayPaused(bool bPaused);
    
    UFUNCTION(BlueprintCallable)
    void ResetReplayPostProcessSettings();
    
    UFUNCTION(BlueprintCallable)
    void ResetReplayEnvironment();
    
    UFUNCTION(BlueprintCallable)
    void ResetReplayCameraSettings();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnReplayEventsEnumerated(const TArray<FTIReplayEvent>& ReplayEvents);
    
    UFUNCTION(BlueprintPure)
    TArray<FString> GetReplayWeatherPresetNames() const;
    
    UFUNCTION(BlueprintPure)
    FString GetReplayWeatherPresetName() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayTimeOfDayPaused() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayTimeOfDay() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayPostProcessEffectsEnabled() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayExposureBias() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayCameraVfxEffectsEnabled() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayCameraManualFocusDistance() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayCameraFocalLength() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayCameraEffectsEnabled() const;
    
    UFUNCTION(BlueprintPure)
    float GetReplayCameraAperture() const;
    
    UFUNCTION(BlueprintPure)
    bool GetReplayBaseBodycamEffectsEnabled() const;
    
private:
    UFUNCTION(BlueprintPure)
    AActor* GetFocusedPlayer();
    
public:
    UFUNCTION(BlueprintPure)
    float GetCurrentReplayTotalTimeInSeconds() const;
    
    UFUNCTION(BlueprintCallable)
    float GetCurrentReplayPlayRate();
    
    UFUNCTION(BlueprintPure)
    float GetCurrentReplayCurrentTimeInSeconds() const;
    
    UFUNCTION(BlueprintPure)
    float GetCurrentCameraZoom();
    
    UFUNCTION(BlueprintImplementableEvent)
    void CompletedTimeScrub();
    
    UFUNCTION(BlueprintCallable)
    void ClearReplayWeatherOverride();
    
    UFUNCTION(BlueprintCallable)
    void AdjustCameraZoom(float NewZoom);
    
};
