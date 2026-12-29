#pragma once
#include "CoreMinimal.h"
#include "EAttackType.generated.h"

UENUM(BlueprintType)
enum class EAttackType : uint8 {
    AT_Attack,
    AT_Evasion,
    AT_Movement,
    AT_Defense,
};
