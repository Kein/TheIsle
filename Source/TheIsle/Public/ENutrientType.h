#pragma once
#include "CoreMinimal.h"
#include "ENutrientType.generated.h"

UENUM(BlueprintType)
enum class ENutrientType : uint8 {
    EN_Carb,
    EN_Protein,
    EN_Lipid,
    EN_None,
};
