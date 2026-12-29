#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilityDirectionalProjectileAttack.generated.h"

class ATIProjectile;

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalProjectileAttack : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIProjectile> ProjectileClass;
    
    UPROPERTY(EditDefaultsOnly)
    float MinimumProjectileSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float MaximumProjectileSpeed;
    
public:
    UTIGameplayAbilityDirectionalProjectileAttack();

};
