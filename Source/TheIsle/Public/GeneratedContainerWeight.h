#pragma once
#include "CoreMinimal.h"
#include "ItemGenerationData.h"
#include "GeneratedItemsWeight.h"
#include "GeneratedContainerWeight.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FGeneratedContainerWeight {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ContainerWeighting;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FItemGenerationData> ContainersToSpawn;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FGeneratedItemsWeight> ItemOptions;
    
    FGeneratedContainerWeight();
};
