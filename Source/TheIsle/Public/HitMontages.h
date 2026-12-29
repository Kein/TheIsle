#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.h"
#include "HitMontages.generated.h"

USTRUCT(BlueprintType)
struct FHitMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Light;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Heavy;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages StaggerF;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages StaggerB;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages StaggerR;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages StaggerL;
    
    THEISLE_API FHitMontages();
};
