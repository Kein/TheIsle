#pragma once
#include "CoreMinimal.h"
#include "TIRuntimeScratchGoreProfile.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIRuntimeScratchGoreProfile {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 DefaultTalonCount;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float TalonSpacing;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float SlashLength;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float SlashWidth;
    
    FTIRuntimeScratchGoreProfile();
};
