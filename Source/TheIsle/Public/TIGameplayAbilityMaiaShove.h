#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityMaiaShove.generated.h"

class ATIMaiasaura;

UCLASS()
class THEISLE_API UTIGameplayAbilityMaiaShove : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName ForwardSprintBalanceAttributeRow;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bIsStationary: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bAttackForward: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bAttackForwardSprinting: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bAttackRight: 1;
    
    UPROPERTY(EditDefaultsOnly)
    ATIMaiasaura* Maiasaura;
    
public:
    UTIGameplayAbilityMaiaShove();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetMovement();
    
};
