#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "Templates/SubclassOf.h"
#include "TIDynamicCommandsSettingsConfig.generated.h"

class ATIDynamicCommand;
class UTIDynamicCommandsSettingsConfig;

UCLASS(BlueprintType, DefaultConfig, Config=Game)
class THEISLE_API UTIDynamicCommandsSettingsConfig : public UDeveloperSettings {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, Config, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<ATIDynamicCommand>> DynamicCommands;
    
public:
    UTIDynamicCommandsSettingsConfig();

    UFUNCTION(BlueprintPure)
    static UTIDynamicCommandsSettingsConfig* GetCommandInputSettings();
    
};
