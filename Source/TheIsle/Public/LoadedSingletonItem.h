#pragma once
#include "CoreMinimal.h"
#include "LoadedSingletonItem.generated.h"

class UTISingletonItem;

USTRUCT(BlueprintType)
struct THEISLE_API FLoadedSingletonItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftClassPtr<UTISingletonItem> SoftClassPtr;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UTISingletonItem* ClassPtr;
    
    FLoadedSingletonItem();
};
