#pragma once
#include "CoreMinimal.h"
#include "ETIEggType.generated.h"

UENUM(BlueprintType)
enum class ETIEggType : uint8 {
    CarnivoreSmall,
    CarnivoreMedium,
    CarnivoreLarge,
    HerbivoreSmall,
    HerbivoreMedium,
    HerbivoreLarge,
};
