#pragma once
#include "CoreMinimal.h"
#include "TIRuntimeBiteMorphRadiusDelta.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIRuntimeBiteMorphRadiusDelta {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    FName MorphTargetName;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float RadiusDelta;
    
    FTIRuntimeBiteMorphRadiusDelta();
};
