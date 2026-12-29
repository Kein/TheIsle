#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "AbilityConnectionToInputKey.h"
#include "TIItemInputSettingsConfig.generated.h"

class UTIItemInputSettingsConfig;

UCLASS(BlueprintType, DefaultConfig, Config=Game)
class THEISLE_API UTIItemInputSettingsConfig : public UDeveloperSettings {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, Config, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<FAbilityConnectionToInputKey> DefaultItemInput;
    
public:
    UTIItemInputSettingsConfig();

    UFUNCTION(BlueprintPure)
    static UTIItemInputSettingsConfig* GetItemInputSettingsConfig();
    
};
