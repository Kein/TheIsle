#pragma once
#include "CoreMinimal.h"
#include "TIRiverFadeArea.generated.h"

USTRUCT(BlueprintType)
struct FTIRiverFadeArea {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector2D Center;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector2D AxisX;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector2D HalfSize;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SurfaceZ;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float HeightTolerance;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float FadeLength;
    
    THEISLE_API FTIRiverFadeArea();
};
