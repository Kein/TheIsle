#pragma once
#include "CoreMinimal.h"
#include "ECorpseType.generated.h"

UENUM(BlueprintType)
enum class ECorpseType : uint8 {
    EF_Fresh,
    EF_NonFresh,
    EF_Carcass,
    EF_Rotten,
    EF_Bones,
    EF_None,
};
