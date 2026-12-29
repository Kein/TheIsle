#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityBite.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityBite : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseBiteDelay: 1;
    
    UTIGameplayAbilityBite();

};
