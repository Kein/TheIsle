#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalOmniraptorBite.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalOmniraptorBite : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float SweepRadiusMultiplier;
    
public:
    UTIGameplayAbilityDirectionalOmniraptorBite();

};
