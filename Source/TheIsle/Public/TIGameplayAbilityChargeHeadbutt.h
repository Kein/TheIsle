#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityChargeHeadbutt.generated.h"

class ATICarnotaurus;
class UTIChargingDinosaurMovementComponent;

UCLASS()
class THEISLE_API UTIGameplayAbilityChargeHeadbutt : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATICarnotaurus* Carnotaurus;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTIChargingDinosaurMovementComponent* CharacterMovement;
    
    UPROPERTY(EditDefaultsOnly)
    FName KnockdownDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaggerDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName SelfStaggerDamageBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName KnockdownDataName;
    
    UPROPERTY(EditDefaultsOnly)
    FName StaggerDataName;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float KnockdownStaggerPrimeTime;
    
    UPROPERTY(EditDefaultsOnly, Transient)
    float VelocityDifferenceThreshold;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bAttackForward;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bAttackRight;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimesForward;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> TraceTimesSide;
    
public:
    UTIGameplayAbilityChargeHeadbutt();

};
