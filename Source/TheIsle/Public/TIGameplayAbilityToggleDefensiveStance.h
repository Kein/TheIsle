#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityToggleDefensiveStance.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityToggleDefensiveStance : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    bool bToggleOffOnly;
    
public:
    UTIGameplayAbilityToggleDefensiveStance();

};
