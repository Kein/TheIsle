#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameUserSettings.h"
#include "EDLSSOptions.h"
#include "TIGameUserSettings.generated.h"

UCLASS()
class THEISLE_API UTIGameUserSettings : public UGameUserSettings {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Config)
    float MasterVolume;
    
    UPROPERTY(Config)
    float EffectsVolume;
    
    UPROPERTY(Config)
    float MusicVolume;
    
    UPROPERTY(Config)
    float MenuVolume;
    
    UPROPERTY(BlueprintReadWrite, Config)
    bool DLSSEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config)
    bool bDLAAEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config)
    EDLSSOptions NISModeEnum;
    
    UPROPERTY(BlueprintReadWrite, Config)
    float NISSharpness;
    
    UPROPERTY(BlueprintReadWrite, Config)
    int32 AMDFSRMode;
    
public:
    UTIGameUserSettings();

protected:
    UFUNCTION(BlueprintCallable)
    void SetSoundToDefaults();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetMusicVolume(const float InVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetMenuVolume(const float InVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetMasterVolume(const float InVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetEffectVolume(const float InVolume);
    
protected:
    UFUNCTION(BlueprintCallable)
    void ApplySoundSettings();
    
};
