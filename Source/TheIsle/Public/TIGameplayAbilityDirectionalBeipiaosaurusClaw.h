#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalBeipiaosaurusClaw.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalBeipiaosaurusClaw : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
    UTIGameplayAbilityDirectionalBeipiaosaurusClaw();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetAttackDamage();
    
};
