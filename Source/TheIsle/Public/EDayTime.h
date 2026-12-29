#pragma once
#include "CoreMinimal.h"
#include "EDayTime.generated.h"

UENUM(BlueprintType)
enum class EDayTime : uint8 {
    DT_Morning,
    DT_Day,
    DT_Evening,
    DT_Night,
    DT_None,
};
