#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ETIFoodType.h"
#include "TrackedDinos.generated.h"

USTRUCT(BlueprintType)
struct FTrackedDinos : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<ETIFoodType> TrackedDinos;
    
    THEISLE_API FTrackedDinos();
};
