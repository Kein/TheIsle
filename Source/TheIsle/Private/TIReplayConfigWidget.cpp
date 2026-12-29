#include "TIReplayConfigWidget.h"

UTIReplayConfigWidget::UTIReplayConfigWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ApertureRange.MinValue = 1.0f;
    this->ApertureRange.MaxValue = 32.0f;
    this->ApertureRange.StepSize = 0.1f;
    this->FocalLengthRange.MinValue = 12.0f;
    this->FocalLengthRange.MaxValue = 200.0f;
    this->FocalLengthRange.StepSize = 1.0f;
    this->FocusDistanceRange.MinValue = 1.0f;
    this->FocusDistanceRange.MaxValue = 10000.0f;
    this->FocusDistanceRange.StepSize = 10.0f;
    this->VignetteRange.StepSize = 0.05f;
    this->ChromaticAberrationRange.MaxValue = 5.0f;
    this->ChromaticAberrationRange.StepSize = 0.1f;
    this->LensFlareRange.MaxValue = 16.0f;
    this->LensFlareRange.StepSize = 0.25f;
    this->FilmGrainRange.StepSize = 0.05f;
    this->MotionBlurRange.StepSize = 0.05f;
    this->BloomRange.MaxValue = 8.0f;
    this->BloomRange.StepSize = 0.1f;
    this->ExposureBiasRange.MinValue = -5.0f;
    this->ExposureBiasRange.MaxValue = 5.0f;
    this->ExposureBiasRange.StepSize = 0.1f;
    this->FrameRateRange.MinValue = 1.0f;
    this->FrameRateRange.MaxValue = 60.0f;
    this->FrameRateRange.StepSize = 1.0f;
    this->WatermarkOpacityRange.MaxValue = 100.0f;
    this->WatermarkOpacityRange.StepSize = 1.0f;
}

void UTIReplayConfigWidget::SetReplayControlValue(FName Setting, float Value) {
}

void UTIReplayConfigWidget::SetReplayAfternoon(bool bAfternoon) {
}

void UTIReplayConfigWidget::SelectReplayWatermark(FName Setting, const FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType) {
}

void UTIReplayConfigWidget::SelectReplayPresetOption(const FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType) {
}

void UTIReplayConfigWidget::SaveSelectedReplayPreset() {
}

bool UTIReplayConfigWidget::SaveReplayPreset(const FString& Name, bool bReplaceSelected) {
    return false;
}

bool UTIReplayConfigWidget::SaveCustomSavFile(const FString& FullPath, USaveGame* SaveGameObj) {
    return false;
}

void UTIReplayConfigWidget::ResetReplayEffectsToDefaults() {
}

bool UTIReplayConfigWidget::RenameReplayPreset(FGuid PresetId, const FString& NewName) {
    return false;
}

void UTIReplayConfigWidget::RefreshReplayPresetOptions() {
}

bool UTIReplayConfigWidget::LoadReplayPreset(FGuid PresetId) {
    return false;
}

bool UTIReplayConfigWidget::LoadPresetSavFile(const FString& Filename, USaveGame*& OutSaveGame) {
    return false;
}

bool UTIReplayConfigWidget::LoadCustomSavFile(const FString& FullPath, USaveGame*& OutSaveGame) {
    return false;
}

void UTIReplayConfigWidget::InitializeReplayCustomization() {
}

bool UTIReplayConfigWidget::ImportReplayPresetShareCode() {
    return false;
}

void UTIReplayConfigWidget::HandleResetVignetteClicked() {
}

void UTIReplayConfigWidget::HandleResetPostProcessCategoryClicked() {
}

void UTIReplayConfigWidget::HandleResetOverlayCategoryClicked() {
}

void UTIReplayConfigWidget::HandleResetMotionBlurClicked() {
}

void UTIReplayConfigWidget::HandleResetLensFlareClicked() {
}

void UTIReplayConfigWidget::HandleResetFullscreenWatermarkClicked() {
}

void UTIReplayConfigWidget::HandleResetFrameRateClicked() {
}

void UTIReplayConfigWidget::HandleResetFocusDistanceClicked() {
}

void UTIReplayConfigWidget::HandleResetFocalLengthClicked() {
}

void UTIReplayConfigWidget::HandleResetFilmGrainClicked() {
}

void UTIReplayConfigWidget::HandleResetExposureBiasClicked() {
}

void UTIReplayConfigWidget::HandleResetCornerWatermarkClicked() {
}

void UTIReplayConfigWidget::HandleResetChromaticAberrationClicked() {
}

void UTIReplayConfigWidget::HandleResetCameraVfxCategoryClicked() {
}

void UTIReplayConfigWidget::HandleResetCameraCategoryClicked() {
}

void UTIReplayConfigWidget::HandleResetBloomClicked() {
}

void UTIReplayConfigWidget::HandleResetBaseBodycamCategoryClicked() {
}

void UTIReplayConfigWidget::HandleResetApertureClicked() {
}

void UTIReplayConfigWidget::HandleResetAllClicked() {
}

void UTIReplayConfigWidget::HandleReplayPMClicked() {
}

void UTIReplayConfigWidget::HandleReplayAMClicked() {
}

void UTIReplayConfigWidget::HandlePastePresetCodeClicked() {
}

void UTIReplayConfigWidget::HandleCopyPresetCodeClicked() {
}

TArray<FString> UTIReplayConfigWidget::GetAllFilesInReplayConfigDirectory() {
    return {};
}

void UTIReplayConfigWidget::DeleteSelectedReplayPreset() {
}

bool UTIReplayConfigWidget::DeleteReplayPreset(FGuid PresetId) {
    return false;
}

FString UTIReplayConfigWidget::CopyReplayPresetShareCode() {
    return {};
}

void UTIReplayConfigWidget::CommitReplayPresetName(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod) {
}

void UTIReplayConfigWidget::CommitReplayDateText(FName Setting, const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod) {
}

void UTIReplayConfigWidget::CommitReplayControlText(FName Setting, const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod) {
}

FTIReplayPresetState UTIReplayConfigWidget::CaptureReplayPresetState() const {
    return {};
}

void UTIReplayConfigWidget::BeginRenameReplayPreset() {
}

void UTIReplayConfigWidget::BeginNewReplayPreset() {
}

void UTIReplayConfigWidget::ApplyReplayPresetState(const FTIReplayPresetState& State) {
}

