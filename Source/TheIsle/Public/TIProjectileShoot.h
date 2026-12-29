#pragma once
#include "CoreMinimal.h"
#include "TIProjectileShoot.generated.h"

USTRUCT(BlueprintType)
struct FTIProjectileShoot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 WeaponItemUID;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 ProjectileItemUID;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    uint8 ProjectileGeneratedID;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FVector ShootLocation;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FVector ShootDirection;
    
    THEISLE_API FTIProjectileShoot();
};
