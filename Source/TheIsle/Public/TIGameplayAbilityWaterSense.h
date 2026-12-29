#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityWaterSense.generated.h"

class ATIDeinosuchus;
class UAbilityTask_Repeat;
class UNiagaraSystem;
class UTICharacterMovementComponentBase;

UCLASS()
class THEISLE_API UTIGameplayAbilityWaterSense : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDeinosuchus* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    float LongRangeAllowedTime;
    
    UPROPERTY(EditDefaultsOnly)
    float LongRange;
    
    UPROPERTY(EditDefaultsOnly)
    float ShortRange;
    
    UPROPERTY(EditDefaultsOnly)
    float MinimumSenseTimeDifference;
    
    UPROPERTY(EditDefaultsOnly)
    float MinimumFullRangeEffectTimeDifference;
    
    UPROPERTY(EditDefaultsOnly)
    float UpdateTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UNiagaraSystem* SenseEffect;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LongRangeConditionsMetTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LastSenseTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LastFullRangeEffectTime;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTICharacterMovementComponentBase* MovementComponent;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_Repeat* RepeatTask;
    
public:
    UTIGameplayAbilityWaterSense();

protected:
    UFUNCTION(BlueprintCallable)
    void HighlightWaterOverlaps();
    
    UFUNCTION(BlueprintCallable)
    void AbilityTick(int32 ActionNumber);
    
};
