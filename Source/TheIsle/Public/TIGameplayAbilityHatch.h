#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityHatch.generated.h"

class ATIDinosaurBase;
class ATINest;
class UAbilityTask_Repeat;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitInputPress;

UCLASS()
class THEISLE_API UTIGameplayAbilityHatch : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    ATINest* Nest;
    
    UPROPERTY(VisibleAnywhere)
    int32 Index;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_Repeat* RepeatTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* AutoHatchDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputPress* PressTask;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 ShakeCount;
    
    UPROPERTY(EditDefaultsOnly)
    float ShakeDuration;
    
    UPROPERTY(EditDefaultsOnly)
    int32 FindNestMaxTries;
    
    UPROPERTY(EditDefaultsOnly)
    float FindNestDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float AutoHatchDelay;
    
public:
    UTIGameplayAbilityHatch();

protected:
    UFUNCTION()
    void ShakeEgg();
    
    UFUNCTION(Reliable, Server)
    void ServerProgressHatch();
    
    UFUNCTION()
    void PrepareForInput();
    
    UFUNCTION()
    void OnInputPressed(float PressDelay);
    
    UFUNCTION()
    void FinishHatching();
    
    UFUNCTION()
    void FinishFindingNest(int32 ActionNumber);
    
    UFUNCTION()
    void FindNest(int32 ActionNumber);
    
    UFUNCTION()
    void BreakEgg();
    
    UFUNCTION()
    void AutoHatch();
    
};
