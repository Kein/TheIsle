#pragma once
#include "CoreMinimal.h"
#include "ERLLocomotionCommand.generated.h"

UENUM(BlueprintType)
enum class ERLLocomotionCommand : uint8 {
    RLC_None,
    RLC_Roam,
    RLC_Forage,
    RLC_HoldPosition,
    RLC_ChaseTarget,
    RLC_FleeTarget,
    RLC_RetreatToBurrow,
    RLC_WatchThreat,
    RLC_ApproachWater,
};
