#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityPteranodonEvadeAttack.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityPteranodonEvadeAttack : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName AttackMontageName;
    
public:
    UTIGameplayAbilityPteranodonEvadeAttack();

};
