#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityCeratopsianSprintingFlip.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityCeratopsianSprintingFlip : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRowKnockdown;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsPushing: 1;
    
    UPROPERTY(EditDefaultsOnly)
    float TraceLength;
    
public:
    UTIGameplayAbilityCeratopsianSprintingFlip();

protected:
    UFUNCTION(BlueprintCallable)
    void EnableCollision();
    
};
