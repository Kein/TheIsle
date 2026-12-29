#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityTyrannosaurusMuzzleSwingHold.generated.h"

class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityTyrannosaurusMuzzleSwingHold : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(VisibleAnywhere)
    UTITickTask* DecelerationTickTask;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MovementSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MovementDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bAttackForward;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bAttackRight;
    
public:
    UTIGameplayAbilityTyrannosaurusMuzzleSwingHold();

protected:
    UFUNCTION(BlueprintCallable)
    void StopMovement();
    
    UFUNCTION()
    void Decelerate(float DeltaSeconds);
    
    UFUNCTION()
    void CheckInput(float DeltaSeconds);
    
};
