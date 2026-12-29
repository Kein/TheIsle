#pragma once
#include "CoreMinimal.h"
#include "TIAINestYoungRecord.generated.h"

USTRUCT(BlueprintType)
struct FTIAINestYoungRecord {
    GENERATED_BODY()
public:
    UPROPERTY()
    FString SteamId;
    
    UPROPERTY()
    int32 CharacterId;
    
    UPROPERTY()
    int64 LastSeen;
    
    THEISLE_API FTIAINestYoungRecord();
};
