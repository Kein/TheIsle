#pragma once
#include "CoreMinimal.h"
#include "TIReplayPresetState.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIReplayPresetState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FName, float> Values;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FName, bool> Toggles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FName, float> BodycamParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FName, float> VHSParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FDateTime OverlayDateTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool b24Hour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bAnimateWatermark;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 CornerWatermark;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 FullscreenWatermark;
    
    FTIReplayPresetState();
};
