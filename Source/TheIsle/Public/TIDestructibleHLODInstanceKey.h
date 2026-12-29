#pragma once
#include "CoreMinimal.h"
#include "TIDestructibleHLODInstanceKey.generated.h"

USTRUCT()
struct THEISLE_API FTIDestructibleHLODInstanceKey {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName StaticMeshPath;
    
    UPROPERTY()
    FIntVector QuantizedLocation;
    
    FTIDestructibleHLODInstanceKey();
};
