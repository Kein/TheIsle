#pragma once
#include "CoreMinimal.h"
#include "ETIWaterHeightSource.generated.h"

UENUM(BlueprintType)
enum class ETIWaterHeightSource : uint8 {
    Unknown,
    TraceImpact,
    ActorLocation,
    NoWaterReset,
};
