#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilityThrash.generated.h"

class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityThrash : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    FName BalanceAttributeRowNormal;
    
    UPROPERTY(EditDefaultsOnly)
    FName BalanceAttributeRowKnockdown;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> ThrashCooldownClass;
    
    UTIGameplayAbilityThrash();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetAttackDamage();
    
};
