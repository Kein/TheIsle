#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityCeratopsianFlip.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityCeratopsianFlip : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName DamageBalanceAttributeRowKnockdown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ForwardSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MovementDuration;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsPushing: 1;
    
    UPROPERTY(EditDefaultsOnly)
    float TraceLength;
    
    UPROPERTY(EditDefaultsOnly)
    float TraceHeight;
    
public:
    UTIGameplayAbilityCeratopsianFlip();

protected:
    UFUNCTION(BlueprintCallable)
    void StopMovement();
    
};
