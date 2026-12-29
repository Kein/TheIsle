#pragma once
#include "CoreMinimal.h"
#include "Engine/HitResult.h"
#include "TraceHitDamage.generated.h"

USTRUCT(BlueprintType)
struct FTraceHitDamage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FHitResult Hit;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float CurrentDamage;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TotalDamage;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bPenetrationBlocked;
    
    THEISLE_API FTraceHitDamage();
};
