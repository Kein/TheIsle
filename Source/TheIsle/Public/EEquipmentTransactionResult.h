#pragma once
#include "CoreMinimal.h"
#include "EEquipmentTransactionResult.generated.h"

UENUM(BlueprintType)
enum class EEquipmentTransactionResult : uint8 {
    ETR_Allowed,
    ETR_Redirected,
    ETR_PreviouslyAllowed,
    ETR_Failed,
    ETR_Flagged,
};
