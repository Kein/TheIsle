#pragma once
#include "CoreMinimal.h"
#include "TIReplayPresetInfo.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIReplayPresetInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FGuid ID;
    
    UPROPERTY(BlueprintReadOnly)
    FString Name;
    
    UPROPERTY(BlueprintReadOnly)
    bool bBuiltIn;
    
    FTIReplayPresetInfo();
};
