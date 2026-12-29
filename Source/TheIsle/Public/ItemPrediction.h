#pragma once
#include "CoreMinimal.h"
#include "ItemPersistentData.h"
#include "ItemPrediction.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FItemPrediction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FItemPersistentData PredictedItemCopy;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bPredictedItemRemoved;
    
    FItemPrediction();
};
