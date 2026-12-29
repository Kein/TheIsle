#pragma once
#include "CoreMinimal.h"
#include "EMoveSpeedGait.generated.h"

UENUM(BlueprintType)
enum class EMoveSpeedGait : uint8 {
    Walk,
    Trot,
    Sprint,
};
