#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameFramework/PlayerInput.h"
#include "Layout/Geometry.h"
#include "TIMenuHelperLibrary.generated.h"

class APlayerController;
class ATICharacterBase;
class UImage;
class UObject;
class USoundClass;
class UTexture2D;

UCLASS(BlueprintType)
class THEISLE_API UTIMenuHelperLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTIMenuHelperLibrary();

    UFUNCTION(BlueprintCallable)
    static FVector2D WorldToMapPosition(const FVector& WorldLocation, const FVector2D& MapWorldOrigin, const FVector2D& MapWorldSize, const FVector2D& MapImageSize);
    
    UFUNCTION(BlueprintCallable)
    static void ToggleLumen(bool bEnableLumen);
    
    UFUNCTION(BlueprintPure)
    static FInputAxisKeyMapping StringToAxisKeyMapping(const FString& AxisKeyMappingString);
    
    UFUNCTION(BlueprintPure)
    static FInputActionKeyMapping StringToActionKeyMapping(const FString& ActionKeyMappingString);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FString> SortStringArray(TArray<FString> StringArray);
    
    UFUNCTION(BlueprintCallable)
    static TArray<int32> SortIntArray(TArray<int32> IntArray);
    
    UFUNCTION(BlueprintCallable)
    static TArray<float> SortFloatArray(TArray<float> FloatArray);
    
    UFUNCTION(BlueprintCallable)
    static bool SetShadowSmoothingQuality(int32 Quality);
    
    UFUNCTION(BlueprintCallable)
    static void SetScreenResolutionPercent(float Percent);
    
    UFUNCTION(BlueprintCallable)
    static bool SetPersistentVariable(const FString& SettingsSection, const FString& CustomVariableName, const FString& CustomVariableValue);
    
    UFUNCTION(BlueprintCallable)
    static void SetNvidiaDLSSMode(int32 ModeIndex);
    
    UFUNCTION(BlueprintCallable)
    static void SetNvidiaDLSSFGMode(int32 ModeIndex);
    
    UFUNCTION(BlueprintCallable)
    static void SetNvidiaDLSSEnabled(const bool bEnableNvidiaDLSS);
    
    UFUNCTION(BlueprintCallable)
    static bool SetNewDirectX(const FString& DirectX);
    
    UFUNCTION(BlueprintCallable)
    static bool SetNewCloudSetting(int32 CloudSetting);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMotionBlurQuality(int32 MotionBlurQuality);
    
    UFUNCTION(BlueprintCallable)
    static void SetLumenHardwareRayTracing(const bool bEnableHardwareRayTracing);
    
    UFUNCTION(BlueprintCallable)
    static bool SetLensFlareQuality(int32 LensFlareQuality);
    
    UFUNCTION(BlueprintCallable)
    static void SetLanguageCodeArray(TArray<FString> InLanguageCodeArray);
    
    UFUNCTION(BlueprintCallable)
    static bool SetInteractionRingEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGameSettings(const int32 Language, const bool bSubtitlesEnabled, const bool bAutoOpenChat, const bool bDisableHints, const bool bStreamMode, const bool bEpilepsyMode, const bool bShowFPSPing, const bool bPhysicsFoliageEnabled, const bool bPhysicsFoliageForAllPlayers, const bool bManualAltAttacks, const bool bGrassPhysics);
    
    UFUNCTION(BlueprintCallable)
    static void SetEnableNanite(const bool bEnableNanite);
    
    UFUNCTION(BlueprintCallable)
    static void SetDefaultInputBindingsVersion(const FString& DefaultInputBindingsVersion);
    
    UFUNCTION(BlueprintCallable)
    static void SetDefaultGraphicSettings();
    
    UFUNCTION(BlueprintCallable)
    static bool SetDefaultAxisMappings(TArray<FInputAxisKeyMapping> AxisKeyMappings);
    
    UFUNCTION(BlueprintCallable)
    static bool SetDefaultActionMappings(TArray<FInputActionKeyMapping> ActionKeyMappings);
    
    UFUNCTION(BlueprintCallable)
    static bool SetControlsSettings(const bool bInvertLookX, const bool bInvertLookY, const bool bRumble);
    
    UFUNCTION(BlueprintCallable)
    static bool SetBloomQuality(int32 BloomQuality);
    
    UFUNCTION(BlueprintCallable)
    static void SetBenchmarkAlreadyRan(bool BenchmarkAlreadyRan);
    
    UFUNCTION(BlueprintCallable)
    static bool SetAudioSettings(const float MasterAudioVolume, const float MusicAudioVolume, const float SFXAudioVolume, const float UIAudioVolume, USoundClass* MasterSoundClass, USoundClass* MusicSoundClass, USoundClass* SFXSoundClass, USoundClass* UISoundClass);
    
    UFUNCTION(BlueprintCallable)
    static void SetAntiAliasing(const int32 AntiAliasingIndex);
    
    UFUNCTION(BlueprintCallable)
    static void SetAMDFSR(int32 ModeIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveStringToFile(const FString& StringToSave, const FString& Filename);
    
    UFUNCTION(BlueprintCallable)
    static void SaveMappings();
    
    UFUNCTION(BlueprintCallable)
    static void RestartGame();
    
    UFUNCTION(BlueprintCallable)
    static bool RemoveStringsPastDateTime(const FString& Filename, const int32& ThresholdInDays);
    
    UFUNCTION(BlueprintCallable)
    static bool RemoveStringFromFile(const FString& StringToRemove, const FString& Filename);
    
    UFUNCTION(BlueprintCallable)
    static void QuitProcess(const FString& Requestor);
    
    UFUNCTION(BlueprintCallable)
    static void PrintWorldEventLog(const FString& Time, const FString& EventType, const FString& EventMessage);
    
    UFUNCTION(BlueprintCallable)
    static void PrintServerStatus(const FString& Time, const FString& State);
    
    UFUNCTION(BlueprintCallable)
    static void PrintRconLog(const FString& Time, const FString& Command, const FString& CommandBody);
    
    UFUNCTION(BlueprintCallable)
    static void PrintPlayerEventLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& CharClass, const FString& Gender, float Growth, const FString& EventType, const FString& EventMessage);
    
    UFUNCTION(BlueprintCallable)
    static void PrintOnlineLog(const FString& Time, const FString& PlayerName, const FString& SteamId, bool bHasSaveData, const FString& CharClass, const FString& Gender, float Growth);
    
    UFUNCTION(BlueprintCallable)
    static void PrintMutationLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& Mutation, const FString& CharClass, const FString& Gender, float Growth);
    
    UFUNCTION(BlueprintCallable)
    static void PrintLogoutLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& CharClass, const FString& Gender, float Growth, bool bSafeLog, bool bFromMenu);
    
    UFUNCTION(BlueprintCallable)
    static void PrintErrorLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& ErrorMessage);
    
    UFUNCTION(BlueprintCallable)
    static void PrintDeathLog(const FString& Time, const FString& KillerName, const FString& KillerSteamID, const FString& KillerChar, const FString& KillerGender, float KillerGrowth, const FString& DeadName, const FString& DeadSteamID, const FString& DeadChar, const FString& DeadGender, float DeadGrowth, const FString& DeathCause, FVector KillLocation);
    
    UFUNCTION(BlueprintCallable)
    static void PrintCommandsLog(const FString& Time, const FString& AdminName, const FString& AdminSteamID, const FString& CommandName, const FString& PlayerName, const FString& PlayerSteamID, float PreviousValue, float NewValue, const FString& PlayerClass, const FString& PlayerGender);
    
    UFUNCTION(BlueprintCallable)
    static void PrintChatLog(const FString& Time, const FString& ChatMode, const FString& PlayerName, const FString& SteamId, int32 GroupId, const FString& ChatMessage, bool bIsDM, const FString& AdminName, const FString& AdminID);
    
    UFUNCTION(BlueprintCallable)
    static void PrintAbilityLog(const FString& Time, const FString& PlayerName, const FString& SteamId, const FString& AbilityTag, const FString& CharClass, const FString& Gender, float Growth);
    
    UFUNCTION(BlueprintPure)
    static TMap<FString, UTexture2D*> LoadSkinPalettes(const TMap<FString, TSoftObjectPtr<UTexture2D>>& Palettes);
    
    UFUNCTION(BlueprintCallable)
    static void LoadMappings();
    
    UFUNCTION(BlueprintPure)
    static bool LoadDefaultGameSettings();
    
    UFUNCTION(BlueprintPure)
    static bool LoadDefaultAudioSettings();
    
    UFUNCTION(BlueprintPure)
    static int32 LoadCloudSetting();
    
    UFUNCTION(BlueprintPure)
    static bool IsAMDAvailable();
    
    UFUNCTION(BlueprintPure)
    static FLinearColor HexToLinearColor(const FString& HexString);
    
    UFUNCTION(BlueprintCallable)
    static FVector2D GetWidgetPositionFromPixel(UImage* ImageWidget, UTexture2D* SourceTexture, FVector2D PixelPosition);
    
    UFUNCTION(BlueprintPure)
    static bool GetSupportedScreenResolutions(TArray<FString>& Resolutions, int32& CurrentScreenResolutionIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool GetStringArrayFromFile(const FString& Filename, TArray<FString>& OutStrings);
    
    UFUNCTION(BlueprintPure)
    static int32 GetShadowSmoothingQuality();
    
    UFUNCTION(BlueprintCallable)
    static float GetScreenResolutionPercent();
    
    UFUNCTION(BlueprintPure)
    static FString GetScreenResolution();
    
    UFUNCTION(BlueprintPure)
    static TArray<FInputAxisKeyMapping> GetSavedAxisMappings();
    
    UFUNCTION(BlueprintPure)
    static TArray<FInputActionKeyMapping> GetSavedActionMappings();
    
    UFUNCTION(BlueprintCallable)
    static bool GetRenderingSettings(int32& FoliageDensityScale, bool& bHasFoliageDensity, int32& ShadowQuality, bool& bHasShadowQuality, int32& WaterSingleLayer, bool& bHasWaterSingleLayer, int32& FoliageMaxTrianglesToRender, bool& bHasFoliageMaxTris, float& FoliageMinimumScreenSize, bool& bHasFoliageMinSize, int32& FoliageCullAll, bool& bHasFoliageCull, int32& GrassMaxAsyncTasks, bool& bHasGrassAsync, int32& GrassDensityScale, bool& bHasGrassDensity, int32& GrassCullDistanceScale, bool& bHasGrassCullScale, int32& GrassEnable, bool& bHasGrassEnable, int32& GrassMaxCreatePerFrame, bool& bHasGrassMaxPerFrame, int32& GrassDiscardDataOnLoad, bool& bHasGrassDiscardData, int32& FoliageLODDisstanceScale, bool& bHasFoliageLODScale, int32& NaniteEnabled, bool& bHasNanite);
    
    UFUNCTION(BlueprintCallable)
    static FLinearColor GetRandomPixelColor(UTexture2D* SourceTexture, FVector2D& RandomPixel);
    
    UFUNCTION(BlueprintCallable)
    static bool GetPixelFromTexture2D(UTexture2D* T2D, const FGeometry& InGeometry, const FVector2D& LocalPosition, FLinearColor& PixelColor);
    
    UFUNCTION(BlueprintCallable)
    static FLinearColor GetPixelColorAtPosition(UTexture2D* SourceTexture, int32 PixelX, int32 PixelY);
    
    UFUNCTION(BlueprintCallable)
    static bool GetPersistentVariable(FString& CustomVariableValue, const FString& SettingsSection, const FString& CustomVariableName, const FString& CustomVariableValueDefault);
    
    UFUNCTION(BlueprintPure)
    static int32 GetNvidiaDLSSMode();
    
    UFUNCTION(BlueprintPure)
    static int32 GetNvidiaDLSSFGMode();
    
    UFUNCTION(BlueprintPure)
    static bool GetNvidiaDLSSEnabled();
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetNormalisedMousePositionInGeometry(UObject* WorldContextObject, FGeometry Geometry, FVector2D& Position);
    
    UFUNCTION(BlueprintPure)
    static bool GetNaniteEnabled();
    
    UFUNCTION(BlueprintPure)
    static int32 GetMotionBlurQuality();
    
    UFUNCTION(BlueprintPure)
    static bool GetLumenHardwareRayTracing();
    
    UFUNCTION(BlueprintPure)
    static bool GetLumenEnable();
    
    UFUNCTION(BlueprintPure)
    static int32 GetLensFlareQuality();
    
    UFUNCTION(BlueprintPure)
    static TArray<FString> GetLanguageCodeArray();
    
    UFUNCTION(BlueprintPure)
    static bool GetInteractionRingEnabled(bool bDefaultValue);
    
    UFUNCTION(BlueprintCallable)
    static bool GetGameSettings(int32& Language, bool& bSubtitlesEnabled, bool& bAutoOpenChat, bool& bDisableHints, bool& bStreamMode, bool& bEpilepsyMode, bool& bShowFPSPing, bool& bPhysicsFoliageEnabled, bool& bPhysicsFoliageForAllPlayers, bool& bManualAltAttacks, bool& bPhysicsGrass, TArray<FString>& Languages, int32 LanguageDefault, bool bSubtitlesEnabledDefault, bool bAutoOpenChatDefault, bool bDisableHintsDefault, bool bStreamModeDefault, bool bEpilepsyDefault, bool bShowFPSPingDefault, bool bPhysicsFoliageEnabledDefault, bool bPhysicsFoliageForAllPlayersDefault, bool bManualAltAttacksDefault, bool bPhysicsGrassDefault);
    
    UFUNCTION(BlueprintCallable)
    static bool GetEditorStateBool(const FString& VariableName, const FString& CustomVariableValueDefault);
    
    UFUNCTION(BlueprintCallable)
    static TSoftClassPtr<ATICharacterBase> GetEditorClassSelection(const FString& VariableName, const FString& CustomVariableValueDefault);
    
    UFUNCTION(BlueprintPure)
    static FString GetDefaultInputBindingsVersion();
    
    UFUNCTION(BlueprintPure)
    static TArray<FInputAxisKeyMapping> GetDefaultAxisMappings();
    
    UFUNCTION(BlueprintPure)
    static TArray<FInputActionKeyMapping> GetDefaultActionMappings();
    
    UFUNCTION(BlueprintPure)
    static int32 GetCurrentViewMode(const APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    static FString GetCurrentDirectX();
    
    UFUNCTION(BlueprintCallable)
    static bool GetControlsSettings(bool& bInvertLookX, bool& bInvertLookY, bool& bRumble, bool bInvertLookXDefault, bool bInvertLookYDefault, bool bRumbleDefault);
    
    UFUNCTION(BlueprintPure)
    static int32 GetBloomQuality();
    
    UFUNCTION(BlueprintCallable)
    static float GetAverageFPS();
    
    UFUNCTION(BlueprintCallable)
    static bool GetAudioSettings(float& MasterAudioVolume, float& MusicAudioVolume, float& SFXAudioVolume, float& UIAudioVolume, float MasterAudioVolumeDefault, float MusicAudioVolumeDefault, float SFXAudioVolumeDefault, float UIAudioVolumeDefault);
    
    UFUNCTION(BlueprintPure)
    static int32 GetAntiAliasing();
    
    UFUNCTION(BlueprintPure)
    static int32 GetAMDFSR();
    
    UFUNCTION(BlueprintCallable)
    static TArray<FLinearColor> GetAllPaletteColors(UTexture2D* SourceTexture);
    
    UFUNCTION(BlueprintCallable)
    static FString GenerateRandomString(int32 MinLength, int32 MaxLength, int32 NumStrings);
    
    UFUNCTION(BlueprintCallable)
    static void ForceCheatSettings();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void FlushWorldComposition(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void CopyStringToClipboard(const FString& StringToCopy);
    
    UFUNCTION(BlueprintPure)
    static bool CheckIfBenchmarkAlreadyRan();
    
    UFUNCTION(BlueprintCallable)
    static FString AxisKeyMappingToString(const FInputAxisKeyMapping InputAxisKeyMapping);
    
    UFUNCTION(BlueprintPure)
    static FString ActionKeyMappingToString(FInputActionKeyMapping InputActionKeyMapping);
    
};
