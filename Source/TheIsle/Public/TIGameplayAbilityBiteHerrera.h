#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityBite.h"
#include "TIGameplayAbilityBiteHerrera.generated.h"

class ATIHerrerasaurus;

UCLASS()
class THEISLE_API UTIGameplayAbilityBiteHerrera : public UTIGameplayAbilityBite {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIHerrerasaurus* Herrerasaurus;
    
    UPROPERTY(EditDefaultsOnly)
    FName KnockdownDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaggerDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    float DropBleedingMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLatchAttackLeft: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLatchAttackRight: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLatchAttackUp: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseFallingAttack: 1;
    
public:
    UTIGameplayAbilityBiteHerrera();

};
