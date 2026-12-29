#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.h"
#include "InteractMontages.generated.h"

USTRUCT(BlueprintType)
struct FInteractMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Wallow;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages WallowRecover;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Salt;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Rub;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Dig;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages OpenCorpse;
    
    THEISLE_API FInteractMontages();
};
