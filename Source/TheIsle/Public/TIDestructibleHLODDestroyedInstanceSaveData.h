#pragma once
#include "CoreMinimal.h"
#include "TIDestructibleHLODDestroyedInstanceSaveData.generated.h"

USTRUCT(BlueprintType)
struct FTIDestructibleHLODDestroyedInstanceSaveData {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName StaticMeshPath;
    
    UPROPERTY()
    FVector WorldLocation;
    
    THEISLE_API FTIDestructibleHLODDestroyedInstanceSaveData();
};
