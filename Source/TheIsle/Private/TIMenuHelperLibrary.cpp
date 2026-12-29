#include "TIMenuHelperLibrary.h"

UTIMenuHelperLibrary::UTIMenuHelperLibrary() {
}

FVector2D UTIMenuHelperLibrary::WorldToMapPosition(const FVector& WorldLocation, const FVector2D& MapWorldOrigin, const FVector2D& MapWorldSize, const FVector2D& MapImageSize) {
    return {};
}

void UTIMenuHelperLibrary::ToggleLumen(bool bEnableLumen) {
}

FInputAxisKeyMapping UTIMenuHelperLibrary::StringToAxisKeyMapping(const FString& AxisKeyMappingString) {
    return {};
}

FInputActionKeyMapping UTIMenuHelperLibrary::StringToActionKeyMapping(const FString& ActionKeyMappingString) {
    return {};
}

TArray<FString> UTIMenuHelperLibrary::SortStringArray(TArray<FString> StringArray) {
    return {};
}

TArray<int32> UTIMenuHelperLibrary::SortIntArray(TArray<int32> IntArray) {
    return {};
}

TArray<float> UTIMenuHelperLibrary::SortFloatArray(TArray<float> FloatArray) {
    return {};
}

bool UTIMenuHelperLibrary::SetShadowSmoothingQuality(int32 Quality) {
    return false;
}

void UTIMenuHelperLibrary::SetScreenResolutionPercent(float Percent) {
}

bool UTIMenuHelperLibrary::SetPersistentVariable(const FString& SettingsSection, const FString& CustomVariableName, const FString& CustomVariableValue) {
    return false;
}

void UTIMenuHelperLibrary::SetNvidiaDLSSMode(int32 ModeIndex) {
}

void UTIMenuHelperLibrary::SetNvidiaDLSSFGMode(int32 ModeIndex) {
}

void UTIMenuHelperLibrary::SetNvidiaDLSSEnabled(const bool bEnableNvidiaDLSS) {
}

bool UTIMenuHelperLibrary::SetNewDirectX(const FString& DirectX) {
    return false;
}

bool UTIMenuHelperLibrary::SetNewCloudSetting(int32 CloudSetting) {
    return false;
}

bool UTIMenuHelperLibrary::SetMotionBlurQuality(int32 MotionBlurQuality) {
    return false;
}

void UTIMenuHelperLibrary::SetLumenHardwareRayTracing(const bool bEnableHardwareRayTracing) {
}

bool UTIMenuHelperLibrary::SetLensFlareQuality(int32 LensFlareQuality) {
    return false;
}

void UTIMenuHelperLibrary::SetLanguageCodeArray(TArray<FString> InLanguageCodeArray) {
}

bool UTIMenuHelperLibrary::SetInteractionRingEnabled(bool bEnabled) {
    return false;
}

bool UTIMenuHelperLibrary::SetGameSettings(const int32 Language, const bool bSubtitlesEnabled, const bool bAutoOpenChat, const bool bDisableHints, const bool bStreamMode, const bool bEpilepsyMode, const bool bShowFPSPing, const bool bPhysicsFoliageEnabled, const bool bPhysicsFoliageForAllPlayers, const bool bManualAltAttacks, const bool bGrassPhysics) {
    return false;
}

void UTIMenuHelperLibrary::SetEnableNanite(const bool bEnableNanite) {
}

void UTIMenuHelperLibrary::SetDefaultInputBindingsVersion(const FString& DefaultInputBindingsVersion) {
}

void UTIMenuHelperLibrary::SetDefaultGraphicSettings() {
}

bool UTIMenuHelperLibrary::SetDefaultAxisMappings(TArray<FInputAxisKeyMapping> AxisKeyMappings) {
    return false;
}

bool UTIMenuHelperLibrary::SetDefaultActionMappings(TArray<FInputActionKeyMapping> ActionKeyMappings) {
    return false;
}

bool UTIMenuHelperLibrary::SetControlsSettings(const bool bInvertLookX, const bool bInvertLookY, const bool bRumble) {
    return false;
}

bool UTIMenuHelperLibrary::SetBloomQuality(int32 BloomQuality) {
    return false;
}

void UTIMenuHelperLibrary::SetBenchmarkAlreadyRan(bool BenchmarkAlreadyRan) {
}

bool UTIMenuHelperLibrary::SetAudioSettings(const float MasterAudioVolume, const float MusicAudioVolume, const float SFXAudioVolume, const float UIAudioVolume, USoundClass* MasterSoundClass, USoundClass* MusicSoundClass, USoundClass* SFXSoundClass, USoundClass* UISoundClass) {
    return false;
}

void UTIMenuHelperLibrary::SetAntiAliasing(const int32 AntiAliasingIndex) {
}

void UTIMenuHelperLibrary::SetAMDFSR(int32 ModeIndex) {
}

bool UTIMenuHelperLibrary::SaveStringToFile(const FString& StringToSave, const FString& Filename) {
    return false;
}

void UTIMenuHelperLibrary::SaveMappings() {
}

void UTIMenuHelperLibrary::RestartGame() {
}

bool UTIMenuHelperLibrary::RemoveStringsPastDateTime(const FString& Filename, const int32& ThresholdInDays) {
    return false;
}

bool UTIMenuHelperLibrary::RemoveStringFromFile(const FString& StringToRemove, const FString& Filename) {
    return false;
}

void UTIMenuHelperLibrary::QuitProcess(const FString& Requestor) {
}

void UTIMenuHelperLibrary::PrintWorldEventLog(const FString& Time, const FString& EventType, const FString& EventMessage) {
}

void UTIMenuHelperLibrary::PrintServerStatus(const FString& Time, const FString& State) {
}

void UTIMenuHelperLibrary::PrintRconLog(const FString& Time, const FString& Command, const FString& CommandBody) {
}

void UTIMenuHelperLibrary::PrintPlayerEventLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& CharClass, const FString& Gender, float Growth, const FString& EventType, const FString& EventMessage) {
}

void UTIMenuHelperLibrary::PrintOnlineLog(const FString& Time, const FString& PlayerName, const FString& SteamId, bool bHasSaveData, const FString& CharClass, const FString& Gender, float Growth) {
}

void UTIMenuHelperLibrary::PrintMutationLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& Mutation, const FString& CharClass, const FString& Gender, float Growth) {
}

void UTIMenuHelperLibrary::PrintLogoutLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& CharClass, const FString& Gender, float Growth, bool bSafeLog, bool bFromMenu) {
}

void UTIMenuHelperLibrary::PrintErrorLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& ErrorMessage) {
}

void UTIMenuHelperLibrary::PrintDeathLog(const FString& Time, const FString& KillerName, const FString& KillerSteamID, const FString& KillerChar, const FString& KillerGender, float KillerGrowth, const FString& DeadName, const FString& DeadSteamID, const FString& DeadChar, const FString& DeadGender, float DeadGrowth, const FString& DeathCause, FVector KillLocation) {
}

void UTIMenuHelperLibrary::PrintCommandsLog(const FString& Time, const FString& AdminName, const FString& AdminSteamID, const FString& CommandName, const FString& PlayerName, const FString& PlayerSteamID, float PreviousValue, float NewValue, const FString& PlayerClass, const FString& PlayerGender) {
}

void UTIMenuHelperLibrary::PrintChatLog(const FString& Time, const FString& ChatMode, const FString& PlayerName, const FString& SteamId, int32 GroupId, const FString& ChatMessage, bool bIsDM, const FString& AdminName, const FString& AdminID) {
}

void UTIMenuHelperLibrary::PrintAbilityLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& AbilityTag, const FString& CharClass, const FString& Gender, float Growth) {
}

TMap<FString, UTexture2D*> UTIMenuHelperLibrary::LoadSkinPalettes(const TMap<FString, TSoftObjectPtr<UTexture2D>>& Palettes) {
    return {};
}

void UTIMenuHelperLibrary::LoadMappings() {
}

bool UTIMenuHelperLibrary::LoadDefaultGameSettings() {
    return false;
}

bool UTIMenuHelperLibrary::LoadDefaultAudioSettings() {
    return false;
}

int32 UTIMenuHelperLibrary::LoadCloudSetting() {
    return 0;
}

bool UTIMenuHelperLibrary::IsAMDAvailable() {
    return false;
}

FLinearColor UTIMenuHelperLibrary::HexToLinearColor(const FString& HexString) {
    return {};
}

FVector2D UTIMenuHelperLibrary::GetWidgetPositionFromPixel(UImage* ImageWidget, UTexture2D* SourceTexture, FVector2D PixelPosition) {
    return {};
}

bool UTIMenuHelperLibrary::GetSupportedScreenResolutions(TArray<FString>& Resolutions, int32& CurrentScreenResolutionIndex) {
    return false;
}

bool UTIMenuHelperLibrary::GetStringArrayFromFile(const FString& Filename, TArray<FString>& OutStrings) {
    return false;
}

int32 UTIMenuHelperLibrary::GetShadowSmoothingQuality() {
    return 0;
}

float UTIMenuHelperLibrary::GetScreenResolutionPercent() {
    return 0;
}

FString UTIMenuHelperLibrary::GetScreenResolution() {
    return {};
}

TArray<FInputAxisKeyMapping> UTIMenuHelperLibrary::GetSavedAxisMappings() {
    return {};
}

TArray<FInputActionKeyMapping> UTIMenuHelperLibrary::GetSavedActionMappings() {
    return {};
}

bool UTIMenuHelperLibrary::GetRenderingSettings(int32& FoliageDensityScale, bool& bHasFoliageDensity, int32& ShadowQuality, bool& bHasShadowQuality, int32& WaterSingleLayer, bool& bHasWaterSingleLayer, int32& FoliageMaxTrianglesToRender, bool& bHasFoliageMaxTris, float& FoliageMinimumScreenSize, bool& bHasFoliageMinSize, int32& FoliageCullAll, bool& bHasFoliageCull, int32& GrassMaxAsyncTasks, bool& bHasGrassAsync, int32& GrassDensityScale, bool& bHasGrassDensity, int32& GrassCullDistanceScale, bool& bHasGrassCullScale, int32& GrassEnable, bool& bHasGrassEnable, int32& GrassMaxCreatePerFrame, bool& bHasGrassMaxPerFrame, int32& GrassDiscardDataOnLoad, bool& bHasGrassDiscardData, int32& FoliageLODDisstanceScale, bool& bHasFoliageLODScale, int32& NaniteEnabled, bool& bHasNanite) {
    return false;
}

FLinearColor UTIMenuHelperLibrary::GetRandomPixelColor(UTexture2D* SourceTexture, FVector2D& RandomPixel) {
    return {};
}

bool UTIMenuHelperLibrary::GetPixelFromTexture2D(UTexture2D* T2D, const FGeometry& InGeometry, const FVector2D& LocalPosition, FLinearColor& PixelColor) {
    return false;
}

FLinearColor UTIMenuHelperLibrary::GetPixelColorAtPosition(UTexture2D* SourceTexture, int32 PixelX, int32 PixelY) {
    return {};
}

bool UTIMenuHelperLibrary::GetPersistentVariable(FString& CustomVariableValue, const FString& SettingsSection, const FString& CustomVariableName, const FString& CustomVariableValueDefault) {
    return false;
}

int32 UTIMenuHelperLibrary::GetNvidiaDLSSMode() {
    return 0;
}

int32 UTIMenuHelperLibrary::GetNvidiaDLSSFGMode() {
    return 0;
}

bool UTIMenuHelperLibrary::GetNvidiaDLSSEnabled() {
    return false;
}

bool UTIMenuHelperLibrary::GetNormalisedMousePositionInGeometry(UObject* WorldContextObject, FGeometry Geometry, FVector2D& Position) {
    return false;
}

bool UTIMenuHelperLibrary::GetNaniteEnabled() {
    return false;
}

int32 UTIMenuHelperLibrary::GetMotionBlurQuality() {
    return 0;
}

bool UTIMenuHelperLibrary::GetLumenHardwareRayTracing() {
    return false;
}

bool UTIMenuHelperLibrary::GetLumenEnable() {
    return false;
}

int32 UTIMenuHelperLibrary::GetLensFlareQuality() {
    return 0;
}

TArray<FString> UTIMenuHelperLibrary::GetLanguageCodeArray() {
    return {};
}

bool UTIMenuHelperLibrary::GetInteractionRingEnabled(bool bDefaultValue) {
    return false;
}

bool UTIMenuHelperLibrary::GetGameSettings(int32& Language, bool& bSubtitlesEnabled, bool& bAutoOpenChat, bool& bDisableHints, bool& bStreamMode, bool& bEpilepsyMode, bool& bShowFPSPing, bool& bPhysicsFoliageEnabled, bool& bPhysicsFoliageForAllPlayers, bool& bManualAltAttacks, bool& bPhysicsGrass, TArray<FString>& Languages, int32 LanguageDefault, bool bSubtitlesEnabledDefault, bool bAutoOpenChatDefault, bool bDisableHintsDefault, bool bStreamModeDefault, bool bEpilepsyDefault, bool bShowFPSPingDefault, bool bPhysicsFoliageEnabledDefault, bool bPhysicsFoliageForAllPlayersDefault, bool bManualAltAttacksDefault, bool bPhysicsGrassDefault) {
    return false;
}

bool UTIMenuHelperLibrary::GetEditorStateBool(const FString& VariableName, const FString& CustomVariableValueDefault) {
    return false;
}

TSoftClassPtr<ATICharacterBase> UTIMenuHelperLibrary::GetEditorClassSelection(const FString& VariableName, const FString& CustomVariableValueDefault) {
    return {};
}

FString UTIMenuHelperLibrary::GetDefaultInputBindingsVersion() {
    return {};
}

TArray<FInputAxisKeyMapping> UTIMenuHelperLibrary::GetDefaultAxisMappings() {
    return {};
}

TArray<FInputActionKeyMapping> UTIMenuHelperLibrary::GetDefaultActionMappings() {
    return {};
}

int32 UTIMenuHelperLibrary::GetCurrentViewMode(const APlayerController* PlayerController) {
    return 0;
}

FString UTIMenuHelperLibrary::GetCurrentDirectX() {
    return {};
}

bool UTIMenuHelperLibrary::GetControlsSettings(bool& bInvertLookX, bool& bInvertLookY, bool& bRumble, bool bInvertLookXDefault, bool bInvertLookYDefault, bool bRumbleDefault) {
    return false;
}

int32 UTIMenuHelperLibrary::GetBloomQuality() {
    return 0;
}

float UTIMenuHelperLibrary::GetAverageFPS() {
    return 0;
}

bool UTIMenuHelperLibrary::GetAudioSettings(float& MasterAudioVolume, float& MusicAudioVolume, float& SFXAudioVolume, float& UIAudioVolume, float MasterAudioVolumeDefault, float MusicAudioVolumeDefault, float SFXAudioVolumeDefault, float UIAudioVolumeDefault) {
    return false;
}

int32 UTIMenuHelperLibrary::GetAntiAliasing() {
    return 0;
}

int32 UTIMenuHelperLibrary::GetAMDFSR() {
    return 0;
}

TArray<FLinearColor> UTIMenuHelperLibrary::GetAllPaletteColors(UTexture2D* SourceTexture) {
    return {};
}

FString UTIMenuHelperLibrary::GenerateRandomString(int32 MinLength, int32 MaxLength, int32 NumStrings) {
    return {};
}

void UTIMenuHelperLibrary::ForceCheatSettings() {
}

void UTIMenuHelperLibrary::FlushWorldComposition(const UObject* WorldContextObject) {
}

void UTIMenuHelperLibrary::CopyStringToClipboard(const FString& StringToCopy) {
}

bool UTIMenuHelperLibrary::CheckIfBenchmarkAlreadyRan() {
    return false;
}

FString UTIMenuHelperLibrary::AxisKeyMappingToString(const FInputAxisKeyMapping InputAxisKeyMapping) {
    return {};
}

FString UTIMenuHelperLibrary::ActionKeyMappingToString(FInputActionKeyMapping InputActionKeyMapping) {
    return {};
}

