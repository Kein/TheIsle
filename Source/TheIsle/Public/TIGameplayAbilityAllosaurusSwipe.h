#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityAllosaurusSwipe.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityAllosaurusSwipe : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    uint8 bAttackRight: 1;
    
public:
    UTIGameplayAbilityAllosaurusSwipe();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetMovement();
    
};
