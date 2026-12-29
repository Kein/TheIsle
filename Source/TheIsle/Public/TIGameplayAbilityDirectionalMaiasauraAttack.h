#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalMaiasauraAttack.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalMaiasauraAttack : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRowFront;
    
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRowSide;
    
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRow135;
    
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRowBack;
    
public:
    UTIGameplayAbilityDirectionalMaiasauraAttack();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetDamage();
    
};
