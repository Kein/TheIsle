#pragma once
#include "CoreMinimal.h"
#include "EAimbotRecordType.generated.h"

UENUM(BlueprintType)
enum class EAimbotRecordType : uint8 {
    ABRT_Component,
    ABRT_Socket,
    ABRT_Bone,
};
