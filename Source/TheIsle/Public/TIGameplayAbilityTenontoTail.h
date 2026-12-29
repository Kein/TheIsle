#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityTenontoTail.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityTenontoTail : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName AnimDataName;
    
public:
    UTIGameplayAbilityTenontoTail();

};
