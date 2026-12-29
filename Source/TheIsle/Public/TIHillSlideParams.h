#pragma once
#include "CoreMinimal.h"
#include "TIHillSlideParams.generated.h"

USTRUCT(BlueprintType)
struct FTIHillSlideParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float StartAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float StartAngleSprintModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float StopAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float SpeedMultiplierMin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float SpeedMultiplierMax;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float AccelerationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DecelerationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float SidewaysDecelerationRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float KnockdownSpeedMultiplier;
    
    THEISLE_API FTIHillSlideParams();
};
