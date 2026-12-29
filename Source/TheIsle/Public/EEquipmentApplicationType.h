#pragma once
#include "CoreMinimal.h"
#include "EEquipmentApplicationType.generated.h"

UENUM(BlueprintType)
enum class EEquipmentApplicationType : uint8 {
    EAT_NotVisible,
    EAT_StaticMesh,
    EAT_SkeletalMesh,
    EAT_ChildActor,
};
