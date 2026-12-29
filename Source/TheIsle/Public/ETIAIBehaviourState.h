#pragma once
#include "CoreMinimal.h"
#include "ETIAIBehaviourState.generated.h"

UENUM(BlueprintType)
enum class ETIAIBehaviourState : uint8 {
    BS_None,
    BS_Idle,
    BS_Roam,
    BS_AlertRoam = 4,
    BS_Aggressive = 8,
    BS_Fleeing = 16,
    BS_Defensive = 32,
    BS_Custom1 = 64,
    BS_Custom2 = 128,
};
