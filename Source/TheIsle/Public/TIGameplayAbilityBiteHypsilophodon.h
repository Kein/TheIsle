#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityBite.h"
#include "TIGameplayAbilityBiteHypsilophodon.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityBiteHypsilophodon : public UTIGameplayAbilityBite {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLatchAttackLeft: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLatchAttackRight: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLatchAttackUp: 1;
    
public:
    UTIGameplayAbilityBiteHypsilophodon();

};
