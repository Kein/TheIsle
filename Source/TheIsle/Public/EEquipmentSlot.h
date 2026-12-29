#pragma once
#include "CoreMinimal.h"
#include "EEquipmentSlot.generated.h"

UENUM(BlueprintType)
enum class EEquipmentSlot : uint8 {
    ES_InHands,
    ES_Chest,
    ES_PrimaryWeapon,
    ES_HolsterWeapon,
    ES_PistolSlot,
    ES_GenericEquipment,
    ES_Headgear,
    ES_Eyewear,
    ES_Face,
    ES_Torso,
    ES_Vest,
    ES_Backpack,
    ES_Gloves,
    ES_Pants,
    ES_Belt,
    ES_Shoes,
    ES_Armband,
    ES_Tags,
};
