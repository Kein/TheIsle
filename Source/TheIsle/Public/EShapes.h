#pragma once
#include "CoreMinimal.h"
#include "EShapes.generated.h"

UENUM(BlueprintType)
enum class EShapes : uint8 {
    E_Sphere,
    E_Box,
    E_Custom,
};
