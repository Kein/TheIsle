#pragma once
#include "CoreMinimal.h"
#include "EDietTier.generated.h"

UENUM(BlueprintType)
enum class EDietTier : uint8 {
    DT_Tier0,
    DT_Tier1,
    DT_Tier2,
    DT_Tier3,
    DT_Tier4,
    DT_Tier5,
    DT_Tier6,
    DT_Tier7,
};
