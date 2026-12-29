#pragma once
#include "CoreMinimal.h"
#include "EGameServerType.generated.h"

UENUM(BlueprintType)
enum class EGameServerType : uint8 {
    Official,
    Verified,
    Unverified,
};
