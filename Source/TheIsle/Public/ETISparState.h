#pragma once
#include "CoreMinimal.h"
#include "ETISparState.generated.h"

UENUM(BlueprintType)
enum class ETISparState : uint8 {
    None,
    Sparring,
    Ramming,
    RamEnd,
    Rammed,
};
