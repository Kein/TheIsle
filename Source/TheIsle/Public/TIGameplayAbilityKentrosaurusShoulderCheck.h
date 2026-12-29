#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityKentrosaurusShoulderCheck.generated.h"

class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityKentrosaurusShoulderCheck : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    uint8 bAttackRight: 1;
    
    UPROPERTY(VisibleAnywhere)
    UTITickTask* TickTask;
    
public:
    UTIGameplayAbilityKentrosaurusShoulderCheck();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetMovement();
    
    UFUNCTION(BlueprintCallable)
    void CheckVelocity(float DeltaSeconds);
    
};
