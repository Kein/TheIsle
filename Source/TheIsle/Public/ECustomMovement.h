#pragma once
#include "CoreMinimal.h"
#include "ECustomMovement.generated.h"

UENUM(BlueprintType)
enum class ECustomMovement : uint8 {
    CM_Normal,
    CM_Slide,
    CM_Strafe,
    CM_HorizontalStop,
    CM_ConstantSpeed,
    CM_Latch,
    CM_Prone,
    CM_Spar,
    CM_SparSlide,
    CM_HillSlide,
    CM_DefensiveStance,
};
