#pragma once
#include "CoreMinimal.h"
#include "GrowthMontages.generated.h"

class UAnimMontage;

USTRUCT(BlueprintType)
struct FGrowthMontages {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UAnimMontage* Hatchling;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UAnimMontage* Juvenile;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UAnimMontage* Subadult;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UAnimMontage* Adult;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UAnimMontage* Elder;
    
    THEISLE_API FGrowthMontages();
};
