#pragma once
#include "CoreMinimal.h"
#include "TIDestructibleHLODKnockedDownInstanceData.generated.h"

USTRUCT()
struct THEISLE_API FTIDestructibleHLODKnockedDownInstanceData {
    GENERATED_BODY()
public:
    UPROPERTY()
    FVector WorldLocation;
    
    UPROPERTY()
    FVector FallDirection;
    
    UPROPERTY()
    float KnockdownTimeSeconds;
    
    FTIDestructibleHLODKnockedDownInstanceData();
};
