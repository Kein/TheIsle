#pragma once
#include "CoreMinimal.h"
#include "ETIServerModFetchStage.generated.h"

UENUM(BlueprintType)
enum class ETIServerModFetchStage : uint8 {
    Idle,
    WaitingForSubscription,
    Downloading,
    Succeeded,
    Failed,
};
