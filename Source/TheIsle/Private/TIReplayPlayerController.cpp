#include "TIReplayPlayerController.h"

ATIReplayPlayerController::ATIReplayPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bShowMouseCursor = true;
    this->bShouldPerformFullTickWhenPaused = true;
    this->ReplayClassHUD = nullptr;
    this->ReplayHUD = nullptr;
    this->LastWaterVolumeImpactPoint = -1000000.0f;
    this->WaterSurfaceNormal = FVector(0.0, 0.0, 0.0);
    this->TargetPawn = nullptr;
    this->ReplayWeatherPreset = nullptr;
}

bool ATIReplayPlayerController::SetReplayWeatherPresetByName(const FString& PresetName, float TransitionSeconds) {
    return false;
}

void ATIReplayPlayerController::SetReplayWeatherPreset(UObject* WeatherPreset, float TransitionSeconds) {
}

void ATIReplayPlayerController::SetReplayTimeOfDayPaused(bool bPaused) {
}

void ATIReplayPlayerController::SetReplayTimeOfDay(float TimeOfDay, bool bPauseDayCycle) {
}

void ATIReplayPlayerController::SetReplayPostProcessSettings(float ChromaticAberration, float BloomIntensity, float LensFlareIntensity, float VignetteIntensity, float FilmGrainIntensity, float MotionBlurAmount) {
}

void ATIReplayPlayerController::SetReplayPostProcessEffectsEnabled(bool bEnabled) {
}

void ATIReplayPlayerController::SetReplayExposureBias(float ExposureBias) {
}

void ATIReplayPlayerController::SetReplayCameraSettings(float Aperture, float CurrentFocalLength, float ManualFocusDistance) {
}

void ATIReplayPlayerController::SetReplayCameraManualFocusDistance(float ManualFocusDistance) {
}

void ATIReplayPlayerController::SetReplayCameraFocalLength(float CurrentFocalLength) {
}

void ATIReplayPlayerController::SetReplayCameraEffectsEnabled(bool bEnabled) {
}

void ATIReplayPlayerController::SetReplayCameraAperture(float Aperture) {
}

void ATIReplayPlayerController::SetReplayBodycamEffectCategoriesEnabled(bool bBaseBodycamEnabled, bool bCameraVfxEnabled) {
}

void ATIReplayPlayerController::SetFocusedPlayer(AActor* Actor) {
}

void ATIReplayPlayerController::SetCurrentReplayTimeToSeconds(float Seconds) {
}

void ATIReplayPlayerController::SetCurrentReplayPlayRate(float PlayRate) {
}

void ATIReplayPlayerController::SetCurrentReplayPaused(bool bPaused) {
}

void ATIReplayPlayerController::ResetReplayPostProcessSettings() {
}

void ATIReplayPlayerController::ResetReplayEnvironment() {
}

void ATIReplayPlayerController::ResetReplayCameraSettings() {
}

TArray<FString> ATIReplayPlayerController::GetReplayWeatherPresetNames() const {
    return {};
}

FString ATIReplayPlayerController::GetReplayWeatherPresetName() const {
    return {};
}

bool ATIReplayPlayerController::GetReplayTimeOfDayPaused() const {
    return false;
}

float ATIReplayPlayerController::GetReplayTimeOfDay() const {
    return 0;
}

bool ATIReplayPlayerController::GetReplayPostProcessEffectsEnabled() const {
    return false;
}

float ATIReplayPlayerController::GetReplayExposureBias() const {
    return 0;
}

bool ATIReplayPlayerController::GetReplayCameraVfxEffectsEnabled() const {
    return false;
}

float ATIReplayPlayerController::GetReplayCameraManualFocusDistance() const {
    return 0;
}

float ATIReplayPlayerController::GetReplayCameraFocalLength() const {
    return 0;
}

bool ATIReplayPlayerController::GetReplayCameraEffectsEnabled() const {
    return false;
}

float ATIReplayPlayerController::GetReplayCameraAperture() const {
    return 0;
}

bool ATIReplayPlayerController::GetReplayBaseBodycamEffectsEnabled() const {
    return false;
}

AActor* ATIReplayPlayerController::GetFocusedPlayer() {
    return nullptr;
}

float ATIReplayPlayerController::GetCurrentReplayTotalTimeInSeconds() const {
    return 0;
}

float ATIReplayPlayerController::GetCurrentReplayPlayRate() {
    return 0;
}

float ATIReplayPlayerController::GetCurrentReplayCurrentTimeInSeconds() const {
    return 0;
}

float ATIReplayPlayerController::GetCurrentCameraZoom() {
    return 0;
}

void ATIReplayPlayerController::ClearReplayWeatherOverride() {
}

void ATIReplayPlayerController::AdjustCameraZoom(float NewZoom) {
}

