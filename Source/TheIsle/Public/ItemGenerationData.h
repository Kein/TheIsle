#pragma once
#include "CoreMinimal.h"
#include "ItemGenerationData.generated.h"

class UTISingletonItem;

USTRUCT(BlueprintType)
struct THEISLE_API FItemGenerationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSoftClassPtr<UTISingletonItem> SoftClassPtr;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 ItemStackCount;
    
    FItemGenerationData();
};
