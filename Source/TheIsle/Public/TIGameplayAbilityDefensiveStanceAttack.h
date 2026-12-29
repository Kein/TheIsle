#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityDefensiveStanceAttack.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDefensiveStanceAttack : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName DefensiveAttackLeftDataName;
    
    UPROPERTY(EditDefaultsOnly)
    FName DefensiveAttackRightDataName;
    
public:
    UTIGameplayAbilityDefensiveStanceAttack();

};
