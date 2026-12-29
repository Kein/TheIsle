#pragma once
#include "CoreMinimal.h"
#include "EDecalsType.generated.h"

UENUM(BlueprintType)
enum class EDecalsType : uint8 {
    ET_Footprint,
    ET_Vomit,
    ET_Blood,
    ET_None,
};
