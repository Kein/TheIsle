#pragma once
#include "CoreMinimal.h"
#include "CustomDataItem.h"
#include "CustomData.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FCustomData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 PredictionChecksum;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<FCustomDataItem> CustomData;
    
    FCustomData();
};
