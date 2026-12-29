#pragma once
#include "CoreMinimal.h"
#include "ItemLockCombination.generated.h"

class UObject;

USTRUCT(BlueprintType)
struct THEISLE_API FItemLockCombination {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 ItemId;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UObject* ItemLockSource;
    
    FItemLockCombination();
};
