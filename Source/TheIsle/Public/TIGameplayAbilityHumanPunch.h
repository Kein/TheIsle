#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityHumanPunch.generated.h"

class UAnimMontage;

UCLASS()
class THEISLE_API UTIGameplayAbilityHumanPunch : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    UAnimMontage* Montage;
    
public:
    UTIGameplayAbilityHumanPunch();

};
