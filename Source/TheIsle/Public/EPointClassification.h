#pragma once
#include "CoreMinimal.h"
#include "EPointClassification.generated.h"

UENUM(BlueprintType)
enum class EPointClassification : uint8 {
    Obstacle,
    Shallow,
    Deep,
};
