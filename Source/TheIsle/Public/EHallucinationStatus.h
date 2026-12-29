#pragma once
#include "CoreMinimal.h"
#include "EHallucinationStatus.generated.h"

UENUM(BlueprintType)
enum class EHallucinationStatus : uint8 {
    EV_None,
    EV_Stage1,
    EV_Stage2,
    EV_Stage3,
};
