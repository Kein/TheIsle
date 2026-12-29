#pragma once
#include "CoreMinimal.h"
#include "EDLSSOptions.generated.h"

UENUM(BlueprintType)
enum class EDLSSOptions : uint8 {
    ED_Off,
    ED_UltraQuality,
    ED_Quality,
    ED_Balanced,
    ED_Performance,
    ED_UltraPerformance,
};
