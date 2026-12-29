#pragma once
#include "CoreMinimal.h"
#include "TIReplayPresetState.h"
#include "TIReplaySavedPreset.generated.h"

USTRUCT(BlueprintType)
struct FTIReplaySavedPreset {
    GENERATED_BODY()
public:
    UPROPERTY()
    FGuid ID;
    
    UPROPERTY()
    FString Name;
    
    UPROPERTY()
    FTIReplayPresetState State;
    
    THEISLE_API FTIReplaySavedPreset();
};
