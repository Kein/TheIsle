#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.h"
#include "EatMontages.generated.h"

USTRUCT(BlueprintType)
struct FEatMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages EatInLow;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages EatEndLow;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages EatIn;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages EatEnd;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages EatInHigh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages EatEndHigh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Swallow;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Vomit;
    
    THEISLE_API FEatMontages();
};
