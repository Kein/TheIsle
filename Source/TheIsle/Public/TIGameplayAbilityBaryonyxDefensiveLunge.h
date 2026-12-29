#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityBaryonyxDefensiveLunge.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityBaryonyxDefensiveLunge : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MovementDuration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MovementSpeed;
    
public:
    UTIGameplayAbilityBaryonyxDefensiveLunge();

protected:
    UFUNCTION(BlueprintCallable)
    virtual void StopMovement();
    
};
