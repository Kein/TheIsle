#pragma once
#include "CoreMinimal.h"
#include "ItemGenerationData.h"
#include "GeneratedItemsWeight.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FGeneratedItemsWeight {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ItemWeighting;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bGenerateRandom;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 GenerateCount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FItemGenerationData> ItemsToSpawn;
    
    FGeneratedItemsWeight();
};
