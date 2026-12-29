#pragma once
#include "CoreMinimal.h"
#include "EOrganType.generated.h"

UENUM(BlueprintType)
enum class EOrganType : uint8 {
    ET_None,
    ET_Heart,
    ET_Stomach,
    ET_Intestines,
    ET_LungLeft,
    ET_LungRight,
    ET_Egg,
};
