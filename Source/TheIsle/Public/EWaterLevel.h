#pragma once
#include "CoreMinimal.h"
#include "EWaterLevel.generated.h"

UENUM(BlueprintType)
enum class EWaterLevel : uint8 {
    Normal,
    High,
    Low,
};
