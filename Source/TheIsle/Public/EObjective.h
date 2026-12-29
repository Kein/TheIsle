#pragma once
#include "CoreMinimal.h"
#include "EObjective.generated.h"

UENUM(BlueprintType)
enum class EObjective : uint8 {
    None,
    GoToCorpse,
    GoToWater,
    Roam,
};
