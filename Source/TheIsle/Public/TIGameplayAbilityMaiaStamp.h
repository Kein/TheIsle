#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityMaiaStamp.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityMaiaStamp : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bUseSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bUseTrotSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bUseWalkSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float StationaryAttackSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float StationaryAttackMovementDuration;
    
    UPROPERTY(EditDefaultsOnly)
    FName StationaryBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName WalkingBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName TrottingBalanceAttributeRow;
    
    UPROPERTY(EditDefaultsOnly)
    FName SprintingBalanceAttributeRow;
    
public:
    UTIGameplayAbilityMaiaStamp();

protected:
    UFUNCTION(BlueprintCallable)
    void StopMovement();
    
    UFUNCTION(BlueprintCallable)
    void ResetDamage();
    
};
