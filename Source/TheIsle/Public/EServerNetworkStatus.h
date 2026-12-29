#pragma once
#include "CoreMinimal.h"
#include "EServerNetworkStatus.generated.h"

UENUM(BlueprintType)
enum class EServerNetworkStatus : uint8 {
    Error,
    Online,
    Offline,
    Updating,
    Maintenance,
    Restarting,
};
