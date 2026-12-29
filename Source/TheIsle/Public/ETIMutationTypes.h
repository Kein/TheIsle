#pragma once
#include "CoreMinimal.h"
#include "ETIMutationTypes.generated.h"

UENUM(BlueprintType)
enum class ETIMutationTypes : uint8 {
    Carnivore,
    Herbivore,
    Generic,
    CarnivoreExceptional,
    HerbivoreExceptional,
    GenericExceptional,
};
