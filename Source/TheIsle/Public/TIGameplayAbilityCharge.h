#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityCharge.generated.h"

class ATICarnotaurus;
class UTIChargingDinosaurMovementComponent;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityCharge : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATICarnotaurus* Carnotaurus;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTIChargingDinosaurMovementComponent* CharacterMovement;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UTITickTask* TickTask;
    
public:
    UTIGameplayAbilityCharge();

protected:
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void CheckChargeConditions(float DeltaSeconds);
    
};
