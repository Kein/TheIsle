#pragma once
#include "CoreMinimal.h"
#include "ETINutrientType.generated.h"

UENUM(BlueprintType)
enum class ETINutrientType : uint8 {
    None,
    Protein,
    Lipid,
    Carb,
};
