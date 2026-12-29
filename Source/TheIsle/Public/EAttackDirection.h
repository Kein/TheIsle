#pragma once
#include "CoreMinimal.h"
#include "EAttackDirection.generated.h"

UENUM(BlueprintType)
enum class EAttackDirection : uint8 {
    AD_Forward,
    AD_Backwards,
    AD_Left,
    AD_Right,
};
