#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityHumanKick.generated.h"

class UAnimMontage;

UCLASS()
class THEISLE_API UTIGameplayAbilityHumanKick : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    UAnimMontage* Montage;
    
    UPROPERTY(EditDefaultsOnly)
    UAnimMontage* CrouchedMontage;
    
public:
    UTIGameplayAbilityHumanKick();

};
