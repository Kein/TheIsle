#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "BalanceValues.generated.h"

USTRUCT(BlueprintType)
struct FBalanceValues : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float AttributePercentageValues;
    
    THEISLE_API FBalanceValues();
};
