#pragma once
#include "CoreMinimal.h"
#include "ECredentialType.generated.h"

UENUM(BlueprintType)
enum class ECredentialType : uint8 {
    None,
    Developer,
    Administrator,
    DevOrAdmin,
};
