#pragma once
#include "CoreMinimal.h"
#include "TIEgg.generated.h"

USTRUCT(BlueprintType)
struct FTIEgg {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bExists;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Progress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float FoodValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float ProteinContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float LipidContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float CarbContent;
    
    THEISLE_API FTIEgg();
};
