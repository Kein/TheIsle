#pragma once
#include "CoreMinimal.h"
#include "EMendysState.generated.h"

UENUM(BlueprintType)
enum class EMendysState : uint8 {
    Ready,
    Treating,
    Aggressive,
    Attacking,
    Recovering,
};
