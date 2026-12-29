#pragma once
#include "CoreMinimal.h"
#include "ETIFoodType.h"
#include "DietInfo.generated.h"

USTRUCT(BlueprintType)
struct FDietInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ETIFoodType FoodType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<ETIFoodType> ProteinSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<ETIFoodType> CarbSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<ETIFoodType> LipidSources;
    
    THEISLE_API FDietInfo();
};
