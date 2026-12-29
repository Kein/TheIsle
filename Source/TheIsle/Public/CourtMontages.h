#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.h"
#include "CourtMontages.generated.h"

USTRUCT(BlueprintType)
struct FCourtMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Male;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Female;
    
    THEISLE_API FCourtMontages();
};
