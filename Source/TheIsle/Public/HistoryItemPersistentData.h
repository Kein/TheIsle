#pragma once
#include "CoreMinimal.h"
#include "ItemPersistentData.h"
#include "HistoryItemPersistentData.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FHistoryItemPersistentData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FItemPersistentData Item;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<FItemPersistentData> Accessories;
    
    FHistoryItemPersistentData();
};
