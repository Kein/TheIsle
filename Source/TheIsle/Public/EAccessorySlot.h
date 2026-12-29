#pragma once
#include "CoreMinimal.h"
#include "EAccessorySlot.generated.h"

UENUM(BlueprintType)
enum class EAccessorySlot : uint8 {
    AS_ScopeSlot,
    AS_BatterySlot,
};
