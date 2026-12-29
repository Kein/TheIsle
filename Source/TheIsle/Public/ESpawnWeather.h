#pragma once
#include "CoreMinimal.h"
#include "ESpawnWeather.generated.h"

UENUM(BlueprintType)
enum class ESpawnWeather : uint8 {
    Any,
    Sun,
    Rain,
    Thunderstorm,
};
