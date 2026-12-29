#pragma once
#include "CoreMinimal.h"
#include "EFootstepStyle.generated.h"

UENUM(BlueprintType)
enum class EFootstepStyle : uint8 {
    EF_Tiny,
    EF_Small,
    EF_Medium,
    EF_LargeSoft,
    EF_Large,
    EF_Titan,
};
