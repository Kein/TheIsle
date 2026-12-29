#pragma once
#include "CoreMinimal.h"
#include "TIGameModeBase.h"
#include "PlayerSpawnCooldowns.h"
#include "TISurvivalGameMode.generated.h"

UCLASS(NonTransient)
class THEISLE_API ATISurvivalGameMode : public ATIGameModeBase {
    GENERATED_BODY()
public:
    ATISurvivalGameMode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    FPlayerSpawnCooldowns GetPlayerCooldowns(const FString& PlayerSteamID);
    
};
