#pragma once
#include "CoreMinimal.h"
#include "PlayerSpawnCooldowns.generated.h"

USTRUCT(BlueprintType)
struct FPlayerSpawnCooldowns {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FDateTime> CooldownStartTime;
    
    THEISLE_API FPlayerSpawnCooldowns();
};
