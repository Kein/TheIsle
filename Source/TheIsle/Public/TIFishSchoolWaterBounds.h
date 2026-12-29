#pragma once
#include "CoreMinimal.h"
#include "TIFishSchoolWaterBounds.generated.h"

USTRUCT(BlueprintType)
struct FTIFishSchoolWaterBounds {
    GENERATED_BODY()
public:
    UPROPERTY()
    FVector SurfacePosition;
    
    UPROPERTY()
    double BottomZ;
    
    UPROPERTY()
    bool bIsValid;
    
    THEISLE_API FTIFishSchoolWaterBounds();
};
