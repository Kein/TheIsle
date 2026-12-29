#pragma once
#include "CoreMinimal.h"
#include "ESchoolType.generated.h"

UENUM(BlueprintType)
enum class ESchoolType : uint8 {
    ST_SmallSchool,
    ST_MediumSchool,
    ST_LargeSchool,
    ST_FrenzySchool,
    ST_None,
};
