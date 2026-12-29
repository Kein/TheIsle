#pragma once
#include "CoreMinimal.h"
#include "SpawnCooldowns.generated.h"

USTRUCT(BlueprintType)
struct FSpawnCooldowns {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    FString ZoneName;
    
    UPROPERTY(BlueprintReadWrite)
    float TimeRemaining;
    
    THEISLE_API FSpawnCooldowns();
};
