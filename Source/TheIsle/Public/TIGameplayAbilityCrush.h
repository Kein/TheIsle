#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityLunge.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilityCrush.generated.h"

class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_WaitDelay;
class UCurveLinearColor;

UCLASS()
class THEISLE_API UTIGameplayAbilityCrush : public UTIGameplayAbilityLunge {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    bool bShouldTraceFloor;
    
    UPROPERTY(EditDefaultsOnly)
    float PinnedAttachmentTime;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerReleaseTime;
    
    UPROPERTY()
    UAbilityTask_PlayMontageAndWait* PinTargetMontageTask;
    
    UPROPERTY()
    UAbilityTask_WaitDelay* PinMontageTaskRepeat;
    
    UPROPERTY()
    UAbilityTask_WaitDelay* PinTickDamage;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UCurveLinearColor* FractureDamageMultiplier;
    
public:
    UTIGameplayAbilityCrush();

    UFUNCTION()
    void SetLungedLocationAndAttachWithTimer(bool bUseTimer, float TimeToRelease);
    
    UFUNCTION()
    void RemoveDisableMovementTag();
    
    UFUNCTION()
    void ReleaseLungedTarget();
    
    UFUNCTION()
    void PlayLungeMutilateAndRepeat();
    
    UFUNCTION()
    void PlayHitAnimation();
    
    UFUNCTION()
    void OnPinTargetAnimationCompleted();
    
    UFUNCTION()
    void OnPinApplyDamage();
    
    UFUNCTION()
    void OnCrushReleaseEventReceived(FGameplayEventData EventData);
    
    UFUNCTION()
    bool GetMeetsGrappleCriteria();
    
    UFUNCTION()
    void ApplyCrushExtremeDamage();
    
};
