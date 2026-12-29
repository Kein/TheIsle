#pragma once
#include "CoreMinimal.h"
#include "CustomData.h"
#include "ItemPersistentData.generated.h"

class UTISingletonItem;

USTRUCT(BlueprintType)
struct THEISLE_API FItemPersistentData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<int32> UID;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TSoftClassPtr<UTISingletonItem> SoftClassPtr;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FCustomData MetaData;
    
    FItemPersistentData();
};
