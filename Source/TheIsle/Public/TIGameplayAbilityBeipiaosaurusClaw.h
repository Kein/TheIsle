#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityBeipiaosaurusClaw.generated.h"

class ATIBeipiaosaurus;

UCLASS()
class THEISLE_API UTIGameplayAbilityBeipiaosaurusClaw : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    ATIBeipiaosaurus* Beipiaosaurus;
    
public:
    UTIGameplayAbilityBeipiaosaurusClaw();

};
