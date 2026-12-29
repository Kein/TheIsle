#pragma once
#include "CoreMinimal.h"
#include "ESpectatorModes.generated.h"

UENUM(BlueprintType)
enum class ESpectatorModes : uint8 {
    ES_ShowPlayers,
    ES_ShowNearbyPlayers,
    ES_ShowAI,
    ES_ShowCorpses,
    ES_ShowPlants,
    ES_ShowAll,
    ES_None,
};
