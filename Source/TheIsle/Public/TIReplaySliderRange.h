#pragma once
#include "CoreMinimal.h"
#include "TIReplaySliderRange.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIReplaySliderRange {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float StepSize;
    
    FTIReplaySliderRange();
};
