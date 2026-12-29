#pragma once
#include "CoreMinimal.h"
#include "EAdminCommands.generated.h"

UENUM(BlueprintType)
enum class EAdminCommands : uint8 {
    EC_None,
    EC_AdminMode,
    EC_AdminPanel,
    EC_Respawn,
};
