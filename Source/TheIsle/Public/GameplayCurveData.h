#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "AttributeSet.h"
#include "GameplayCurveData.generated.h"

class UCurveLinearColor;

USTRUCT(BlueprintType)
struct FGameplayCurveData : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FGameplayAttribute GameplayAttribute;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UCurveLinearColor* AttributeCurve;
    
    THEISLE_API FGameplayCurveData();
};
