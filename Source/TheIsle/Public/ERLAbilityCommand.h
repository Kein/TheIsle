#pragma once
#include "CoreMinimal.h"
#include "ERLAbilityCommand.generated.h"

UENUM(BlueprintType)
enum class ERLAbilityCommand : uint8 {
    RAC_None,
    RAC_UseAbility,
};
