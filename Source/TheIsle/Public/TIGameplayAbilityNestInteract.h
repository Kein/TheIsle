#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "GrowthMontages.h"
#include "TIGameplayAbilityNestInteract.generated.h"

class ATIDinosaurBase;
class ATINest;
class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_WaitDelay;
class UAbilityTask_WaitInputRelease;

UCLASS()
class THEISLE_API UTIGameplayAbilityNestInteract : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_PlayMontageAndWait* MontageTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    ATINest* Nest;
    
    UPROPERTY(VisibleAnywhere)
    bool bIsHoldingDebris;
    
public:
    UTIGameplayAbilityNestInteract();

protected:
    UFUNCTION()
    void OnMoundBuildCompleted();
    
    UFUNCTION()
    void OnManageCompleted();
    
    UFUNCTION()
    void OnLayInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnLayEndCompleted();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnDebrisBuildCompleted();
    
    UFUNCTION()
    void LayEggStart();
    
    UFUNCTION()
    void LayEgg();
    
    UFUNCTION()
    virtual FGrowthMontages GetManageMontage();
    
    UFUNCTION()
    void DestroyDebris();
    
};
