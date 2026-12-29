#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalDryosaurusBite.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalDryosaurusBite : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 Traces;
    
    UPROPERTY(EditDefaultsOnly)
    FName FrontDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName TailDamageBalanceAttributeRow;
    
public:
    UTIGameplayAbilityDirectionalDryosaurusBite();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetDamage();
    
};
