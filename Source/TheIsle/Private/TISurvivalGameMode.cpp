#include "TISurvivalGameMode.h"

ATISurvivalGameMode::ATISurvivalGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

FPlayerSpawnCooldowns ATISurvivalGameMode::GetPlayerCooldowns(const FString& PlayerSteamID) {
    return {};
}

