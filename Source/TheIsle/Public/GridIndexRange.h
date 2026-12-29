#pragma once
#include "CoreMinimal.h"
#include "GridIndexRange.generated.h"

USTRUCT(BlueprintType)
struct FGridIndexRange {
    GENERATED_BODY()
public:
    UPROPERTY()
    int32 StartIndex;
    
    UPROPERTY()
    int32 EndIndex;
    
    THEISLE_API FGridIndexRange();
};
