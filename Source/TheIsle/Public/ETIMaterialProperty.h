#pragma once
#include "CoreMinimal.h"
#include "ETIMaterialProperty.generated.h"

UENUM(BlueprintType)
enum class ETIMaterialProperty : uint8 {
    Albedo,
    Specular,
    Roughness,
};
