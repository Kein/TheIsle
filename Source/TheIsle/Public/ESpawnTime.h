#pragma once
#include "CoreMinimal.h"
#include "ESpawnTime.generated.h"

UENUM(BlueprintType)
enum class ESpawnTime : uint8 {
    Day,
    Night,
    DayAndNight,
};
