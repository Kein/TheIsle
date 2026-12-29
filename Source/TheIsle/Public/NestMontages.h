#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.h"
#include "NestMontages.generated.h"

USTRUCT(BlueprintType)
struct FNestMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Build;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Manage1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Manage2;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Manage3;
    
    THEISLE_API FNestMontages();
};
