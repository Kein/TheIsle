#pragma once
#include "CoreMinimal.h"
#include "TIProjectileShoot.h"
#include "Templates/SubclassOf.h"
#include "TIServerProjectileShoot.generated.h"

class ATIBaseProjectile;

USTRUCT(BlueprintType)
struct FTIServerProjectileShoot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FTIProjectileShoot ClientShotData;
    
    UPROPERTY()
    FVector ServerShotLocation;
    
    UPROPERTY()
    float ServerShotDuration;
    
    UPROPERTY()
    TSubclassOf<ATIBaseProjectile> ServerProjectileClass;
    
    THEISLE_API FTIServerProjectileShoot();
};
