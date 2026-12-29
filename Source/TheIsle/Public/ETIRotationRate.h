#pragma once
#include "CoreMinimal.h"
#include "ETIRotationRate.generated.h"

UENUM(BlueprintType)
enum class ETIRotationRate : uint8 {
    Default,
    Moving,
    Sprinting,
    Turn90,
    Turn180,
    RequestedSpeed,
    Slide,
};
