#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TIReplaySliderRange.h"
#include "TIReplayPresetInfo.h"
#include "Types/SlateEnums.h"
#include "TIReplayPresetState.h"
#include "TIReplayConfigWidget.generated.h"

class USaveGame;
class UTIReplayScalarParameterWidget;

UCLASS(EditInlineNew)
class THEISLE_API UTIReplayConfigWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<UTIReplayScalarParameterWidget> ReplayScalarParameterClass;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<USaveGame> LegacyReplayPresetClass;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange ApertureRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange FocalLengthRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange FocusDistanceRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange VignetteRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange ChromaticAberrationRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange LensFlareRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange FilmGrainRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange MotionBlurRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange BloomRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange ExposureBiasRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange FrameRateRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FTIReplaySliderRange WatermarkOpacityRange;
    
public:
    UPROPERTY(BlueprintReadOnly, Transient)
    TArray<FTIReplayPresetInfo> ReplayPresets;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FGuid SelectedReplayPresetId;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FText ReplayPresetError;
    
    UTIReplayConfigWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetReplayControlValue(FName Setting, float Value);
    
    UFUNCTION(BlueprintCallable)
    void SetReplayAfternoon(bool bAfternoon);
    
    UFUNCTION(BlueprintCallable)
    void SelectReplayWatermark(FName Setting, const FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType);
    
    UFUNCTION(BlueprintCallable)
    void SelectReplayPresetOption(const FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType);
    
    UFUNCTION(BlueprintCallable)
    void SaveSelectedReplayPreset();
    
    UFUNCTION(BlueprintCallable)
    bool SaveReplayPreset(const FString& Name, bool bReplaceSelected);
    
    UFUNCTION(BlueprintCallable)
    bool SaveCustomSavFile(const FString& FullPath, USaveGame* SaveGameObj);
    
    UFUNCTION(BlueprintCallable)
    void ResetReplayEffectsToDefaults();
    
    UFUNCTION(BlueprintCallable)
    bool RenameReplayPreset(FGuid PresetId, const FString& NewName);
    
    UFUNCTION(BlueprintCallable)
    void RefreshReplayPresetOptions();
    
    UFUNCTION(BlueprintCallable)
    bool LoadReplayPreset(FGuid PresetId);
    
    UFUNCTION(BlueprintCallable)
    bool LoadPresetSavFile(const FString& Filename, USaveGame*& OutSaveGame);
    
    UFUNCTION(BlueprintCallable)
    bool LoadCustomSavFile(const FString& FullPath, USaveGame*& OutSaveGame);
    
    UFUNCTION(BlueprintCallable)
    void InitializeReplayCustomization();
    
    UFUNCTION(BlueprintCallable)
    bool ImportReplayPresetShareCode();
    
private:
    UFUNCTION()
    void HandleResetVignetteClicked();
    
    UFUNCTION()
    void HandleResetPostProcessCategoryClicked();
    
    UFUNCTION()
    void HandleResetOverlayCategoryClicked();
    
    UFUNCTION()
    void HandleResetMotionBlurClicked();
    
    UFUNCTION()
    void HandleResetLensFlareClicked();
    
    UFUNCTION()
    void HandleResetFullscreenWatermarkClicked();
    
    UFUNCTION()
    void HandleResetFrameRateClicked();
    
    UFUNCTION()
    void HandleResetFocusDistanceClicked();
    
    UFUNCTION()
    void HandleResetFocalLengthClicked();
    
    UFUNCTION()
    void HandleResetFilmGrainClicked();
    
    UFUNCTION()
    void HandleResetExposureBiasClicked();
    
    UFUNCTION()
    void HandleResetCornerWatermarkClicked();
    
    UFUNCTION()
    void HandleResetChromaticAberrationClicked();
    
    UFUNCTION()
    void HandleResetCameraVfxCategoryClicked();
    
    UFUNCTION()
    void HandleResetCameraCategoryClicked();
    
    UFUNCTION()
    void HandleResetBloomClicked();
    
    UFUNCTION()
    void HandleResetBaseBodycamCategoryClicked();
    
    UFUNCTION()
    void HandleResetApertureClicked();
    
    UFUNCTION()
    void HandleResetAllClicked();
    
    UFUNCTION()
    void HandleReplayPMClicked();
    
    UFUNCTION()
    void HandleReplayAMClicked();
    
    UFUNCTION()
    void HandlePastePresetCodeClicked();
    
    UFUNCTION()
    void HandleCopyPresetCodeClicked();
    
public:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetAllFilesInReplayConfigDirectory();
    
    UFUNCTION(BlueprintCallable)
    void DeleteSelectedReplayPreset();
    
    UFUNCTION(BlueprintCallable)
    bool DeleteReplayPreset(FGuid PresetId);
    
    UFUNCTION(BlueprintCallable)
    FString CopyReplayPresetShareCode();
    
    UFUNCTION(BlueprintCallable)
    void CommitReplayPresetName(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    
    UFUNCTION(BlueprintCallable)
    void CommitReplayDateText(FName Setting, const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    
    UFUNCTION(BlueprintCallable)
    void CommitReplayControlText(FName Setting, const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    
    UFUNCTION(BlueprintPure)
    FTIReplayPresetState CaptureReplayPresetState() const;
    
    UFUNCTION(BlueprintCallable)
    void BeginRenameReplayPreset();
    
    UFUNCTION(BlueprintCallable)
    void BeginNewReplayPreset();
    
    UFUNCTION(BlueprintCallable)
    void ApplyReplayPresetState(const FTIReplayPresetState& State);
    
};
