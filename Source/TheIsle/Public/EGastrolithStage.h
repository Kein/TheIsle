#pragma once
#include "CoreMinimal.h"
#include "EGastrolithStage.generated.h"

UENUM(BlueprintType)
enum class EGastrolithStage : uint8 {
    GS_None,
    GS_AlmostEmpty,
    GS_HalfFull,
    GS_Full,
};
