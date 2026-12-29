#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.h"
#include "RestMontages.generated.h"

USTRUCT(BlueprintType)
struct FRestMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages StandToSit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SitToStand;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SitToStandFast;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SitToSleep;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SleepToSit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages StandToSitSpecial;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SitToStandSpecial;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SitToStandFastSpecial;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SitToSleepSpecial;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages SleepToSitSpecial;
    
    THEISLE_API FRestMontages();
};
