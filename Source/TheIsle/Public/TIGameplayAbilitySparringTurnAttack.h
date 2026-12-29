#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilitySparringTurnAttack.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilitySparringTurnAttack : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    FRotator StartingControlRotation;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookYawLimit;
    
public:
    UTIGameplayAbilitySparringTurnAttack();

};
