#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalPachycephalosaurusHeadbutt.generated.h"

class USoundBase;

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalPachycephalosaurusHeadbutt : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    USoundBase* HitImpactSound;
    
public:
    UTIGameplayAbilityDirectionalPachycephalosaurusHeadbutt();

};
