#pragma once
#include "CoreMinimal.h"
#include "EligiblePrimeElder.generated.h"

USTRUCT(BlueprintType)
struct FEligiblePrimeElder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bVisitedASanctuaryAsJuv"))
    bool bPrimeCondition1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bHatchedFromEgg"))
    bool bPrimeCondition2;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bAchievedPerfectDiet"))
    bool bPrimeCondition3;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bVisitedMassMigrationZone"))
    bool bPrimeCondition4;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bVisited2MigrationZones"))
    bool bPrimeCondition5;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bVisited4PatrolZones"))
    bool bPrimeCondition6;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bNeverInfertile"))
    bool bPrimeCondition7;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bNeverMuscleSpasms"))
    bool bPrimeCondition8;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="bRaisedChildrenToSubadult"))
    bool bPrimeCondition9;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(DisplayName="Hypsi|Troodon|Beipi|Dryo|Deino"))
    bool bPrimeCondition10;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsEligiblePrime;
    
    THEISLE_API FEligiblePrimeElder();
};
