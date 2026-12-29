#pragma once
#include "CoreMinimal.h"
#include "EChatMode.generated.h"

UENUM(BlueprintType)
enum class EChatMode : uint8 {
    Spatial,
    Global,
    Admin,
    Logging,
};
