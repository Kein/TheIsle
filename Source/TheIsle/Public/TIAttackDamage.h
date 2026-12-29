#pragma once
#include "CoreMinimal.h"
#include "TIAttackDamage.generated.h"

USTRUCT(BlueprintType)
struct FTIAttackDamage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TotalDamageMult;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bPenetrationBlocked;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bDamageReflected;
    
    THEISLE_API FTIAttackDamage();
};
