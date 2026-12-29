#pragma once
#include "CoreMinimal.h"
#include "DepthPoint.generated.h"

USTRUCT(BlueprintType)
struct FDepthPoint {
    GENERATED_BODY()
public:
    UPROPERTY()
    int32 GridX;
    
    UPROPERTY()
    int32 GridY;
    
    UPROPERTY()
    FVector2D Point;
    
    UPROPERTY()
    float Depth;
    
    UPROPERTY()
    float SurfaceZ;
    
    UPROPERTY()
    bool bHasSurfaceZ;
    
    THEISLE_API FDepthPoint();
};
