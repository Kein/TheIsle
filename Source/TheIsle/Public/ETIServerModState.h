#pragma once
#include "CoreMinimal.h"
#include "ETIServerModState.generated.h"

UENUM(BlueprintType)
enum class ETIServerModState : uint8 {
    None,
    Ready,
    NotInstalled,
    WrongVersion,
    RestartNeeded,
};
