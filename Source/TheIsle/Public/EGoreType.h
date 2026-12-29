#pragma once
#include "CoreMinimal.h"
#include "EGoreType.generated.h"

UENUM(BlueprintType)
enum class EGoreType : uint8 {
    EG_MeatChunk,
    EG_SchoolFish,
    EG_Fruit,
    EG_PlantChunk,
    EG_Debris,
    EG_Clam,
    EG_Organs,
};
