#pragma once
#include "CoreMinimal.h"
#include "ECharacterType.generated.h"

UENUM(BlueprintType)
enum class ECharacterType : uint8 {
    ET_Amphibious,
    ET_Aquatic,
    ET_Terrestrial,
    ET_Volant,
};
