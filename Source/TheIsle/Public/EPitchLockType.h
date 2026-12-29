#pragma once
#include "CoreMinimal.h"
#include "EPitchLockType.generated.h"

UENUM(BlueprintType)
enum class EPitchLockType : uint8 {
    EPLT_Default,
    EPLT_Walking,
    EPLT_Crouch,
    EPLT_Prone,
};
