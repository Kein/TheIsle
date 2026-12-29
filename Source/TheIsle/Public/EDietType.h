#pragma once
#include "CoreMinimal.h"
#include "EDietType.generated.h"

UENUM(BlueprintType)
enum class EDietType : uint8 {
    DT_Carnivore,
    DT_Herbivore,
    DT_Omnivore,
    DT_Scavenger,
    DT_None,
};
