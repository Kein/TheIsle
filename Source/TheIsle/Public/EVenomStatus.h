#pragma once
#include "CoreMinimal.h"
#include "EVenomStatus.generated.h"

UENUM(BlueprintType)
enum class EVenomStatus : uint8 {
    EV_None,
    EV_Stack1,
    EV_Stack2,
    EV_Envenomated,
};
