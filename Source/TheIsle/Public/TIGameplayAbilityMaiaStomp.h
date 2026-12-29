#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityMaiaStomp.generated.h"

class ATIMaiasaura;

UCLASS()
class THEISLE_API UTIGameplayAbilityMaiaStomp : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName FirstBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName SecondBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    ATIMaiasaura* Maiasaura;
    
public:
    UTIGameplayAbilityMaiaStomp();

protected:
    UFUNCTION(BlueprintCallable)
    void EnableStrongDamage();
    
};
