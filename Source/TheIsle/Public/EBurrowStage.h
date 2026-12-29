#pragma once
#include "CoreMinimal.h"
#include "EBurrowStage.generated.h"

UENUM(BlueprintType)
enum class EBurrowStage : uint8 {
    BS_Destroyed,
    BS_BadlyDamaged,
    BS_Damaged,
    BS_Complete,
};
